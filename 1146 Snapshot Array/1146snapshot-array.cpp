class SnapshotArray {
    int snapId;
    vector<map<int,int>> camera;

public:
    SnapshotArray(int length) {
        snapId = 0;
        camera.resize(length);

        for (int i = 0; i < length; i++) {
            camera[i][0] = 0;
        }
    }
    
    void set(int index, int val) {
        camera[index][snapId] = val;
    }
    
    int snap() {
        snapId++;
        return snapId - 1;
    }
    
    int get(int index, int snap_id) {
        
        auto it = camera[index].upper_bound(snap_id);
        it--;
        return it->second;

        // if (camera[index].find(snap_id) == camera[index].end()) {
        //     auto it = camera[index].lower_bound(snap_id);
        //     it--;
        //     return it->second;
            
        // }
        // return camera[index][snap_id];
    }
};

/**
 * Your SnapshotArray object will be instantiated and called as such:
 * SnapshotArray* obj = new SnapshotArray(length);
 * obj->set(index,val);
 * int param_2 = obj->snap();
 * int param_3 = obj->get(index,snap_id);
 */