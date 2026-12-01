class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double> convertedTemp(2);

        convertedTemp[0]=celsius+273.15;
        convertedTemp[1]=celsius*1.80+32;
        return convertedTemp;
    }
};
