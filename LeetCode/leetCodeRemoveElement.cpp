class Solution {
public:
	//Esta es una solucion popular, no elimina, solo mueve el index y aprovecha la manera en la que
	//los jueces automaticos verifican el codigo.
    int removeElement(vector<int>& nums, int val) {
        int indexNum = 0;
        // Iterando en el array
        for (int i = 0; i < nums.size(); i++) {
            // Verificando si es el valor buscado
            if (nums[i] != val) {
                nums[indexNum] = nums[i];
                indexNum++;
            }
        }
        return indexNum;
    }
};
