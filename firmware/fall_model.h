#ifndef FALL_MODEL_H
#define FALL_MODEL_H

#define FALL_MODEL_NUM_FEATURES 6
#define FALL_MODEL_NUM_TREES 100
// Features: acc_mag_max, gyro_mag_max, mma_mag_max, post_acc_std, acc_energy, post_to_peak_ratio

static inline int tree_0_predict(const float* x) {
    if (x[3] <= 199.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_1_predict(const float* x) {
    if (x[2] <= 562.100006f) {
        return 1;
    } else {
        if (x[2] <= 1126.925018f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_2_predict(const float* x) {
    if (x[4] <= 295779.710938f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_3_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        if (x[0] <= 1132.065002f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_4_predict(const float* x) {
    if (x[0] <= 1639.684998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_5_predict(const float* x) {
    if (x[1] <= 1698.749969f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_6_predict(const float* x) {
    if (x[4] <= 326810.531250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_7_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_8_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        return 0;
    }
}

static inline int tree_9_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_10_predict(const float* x) {
    if (x[0] <= 1639.684998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_11_predict(const float* x) {
    if (x[1] <= 1701.414948f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_12_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        return 0;
    }
}

static inline int tree_13_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_14_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_15_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_16_predict(const float* x) {
    if (x[3] <= 189.645000f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_17_predict(const float* x) {
    if (x[0] <= 1633.760010f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_18_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_19_predict(const float* x) {
    if (x[0] <= 1126.320007f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_20_predict(const float* x) {
    if (x[1] <= 1023.880035f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_21_predict(const float* x) {
    if (x[3] <= 193.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_22_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_23_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_24_predict(const float* x) {
    if (x[1] <= 1701.414948f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_25_predict(const float* x) {
    if (x[0] <= 1751.654968f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_26_predict(const float* x) {
    if (x[2] <= 562.100006f) {
        return 1;
    } else {
        if (x[1] <= 1023.880035f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_27_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_28_predict(const float* x) {
    if (x[3] <= 211.264996f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_29_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_30_predict(const float* x) {
    if (x[4] <= 295779.710938f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_31_predict(const float* x) {
    if (x[3] <= 193.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_32_predict(const float* x) {
    if (x[3] <= 203.294998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_33_predict(const float* x) {
    if (x[0] <= 1126.320007f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_34_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_35_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_36_predict(const float* x) {
    if (x[0] <= 1639.684998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_37_predict(const float* x) {
    if (x[1] <= 1667.984955f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_38_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_39_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_40_predict(const float* x) {
    if (x[3] <= 211.264996f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_41_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_42_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_43_predict(const float* x) {
    if (x[2] <= 550.615005f) {
        return 1;
    } else {
        return 0;
    }
}

static inline int tree_44_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        if (x[5] <= 0.166550f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_45_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_46_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_47_predict(const float* x) {
    if (x[0] <= 1724.365051f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_48_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_49_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_50_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_51_predict(const float* x) {
    if (x[4] <= 325705.953125f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_52_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_53_predict(const float* x) {
    if (x[2] <= 564.214996f) {
        return 1;
    } else {
        return 0;
    }
}

static inline int tree_54_predict(const float* x) {
    if (x[3] <= 193.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_55_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_56_predict(const float* x) {
    if (x[0] <= 1126.320007f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_57_predict(const float* x) {
    if (x[1] <= 1698.749969f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_58_predict(const float* x) {
    if (x[3] <= 203.294998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_59_predict(const float* x) {
    if (x[1] <= 1016.700012f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_60_predict(const float* x) {
    if (x[4] <= 290814.117188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_61_predict(const float* x) {
    if (x[3] <= 193.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_62_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        if (x[1] <= 1026.545013f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_63_predict(const float* x) {
    if (x[2] <= 566.130005f) {
        return 1;
    } else {
        return 0;
    }
}

static inline int tree_64_predict(const float* x) {
    if (x[3] <= 204.064999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_65_predict(const float* x) {
    if (x[0] <= 1633.760010f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_66_predict(const float* x) {
    if (x[1] <= 1698.749969f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_67_predict(const float* x) {
    if (x[3] <= 199.785000f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_68_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_69_predict(const float* x) {
    if (x[1] <= 1698.749969f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_70_predict(const float* x) {
    if (x[0] <= 1633.940002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_71_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_72_predict(const float* x) {
    if (x[1] <= 1698.749969f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_73_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_74_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_75_predict(const float* x) {
    if (x[1] <= 1023.880035f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_76_predict(const float* x) {
    if (x[0] <= 1633.760010f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_77_predict(const float* x) {
    if (x[3] <= 193.154999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_78_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_79_predict(const float* x) {
    if (x[4] <= 295779.710938f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_80_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_81_predict(const float* x) {
    if (x[4] <= 303073.492188f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_82_predict(const float* x) {
    if (x[0] <= 1639.684998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_83_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_84_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_85_predict(const float* x) {
    if (x[3] <= 206.984997f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_86_predict(const float* x) {
    if (x[4] <= 325705.953125f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_87_predict(const float* x) {
    if (x[0] <= 1126.140015f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_88_predict(const float* x) {
    if (x[0] <= 1718.620056f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_89_predict(const float* x) {
    if (x[3] <= 203.294998f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_90_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_91_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_92_predict(const float* x) {
    if (x[3] <= 193.924999f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_93_predict(const float* x) {
    if (x[4] <= 295779.710938f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_94_predict(const float* x) {
    if (x[4] <= 306205.281250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_95_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_96_predict(const float* x) {
    if (x[1] <= 1026.545013f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_97_predict(const float* x) {
    if (x[4] <= 326810.531250f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int tree_98_predict(const float* x) {
    if (x[2] <= 550.615005f) {
        return 1;
    } else {
        if (x[0] <= 1132.065002f) {
            return 0;
        } else {
            return 1;
        }
    }
}

static inline int tree_99_predict(const float* x) {
    if (x[0] <= 1132.065002f) {
        return 0;
    } else {
        return 1;
    }
}

static inline int fall_model_predict(const float* x) {
    int votes = 0;
    votes += tree_0_predict(x);
    votes += tree_1_predict(x);
    votes += tree_2_predict(x);
    votes += tree_3_predict(x);
    votes += tree_4_predict(x);
    votes += tree_5_predict(x);
    votes += tree_6_predict(x);
    votes += tree_7_predict(x);
    votes += tree_8_predict(x);
    votes += tree_9_predict(x);
    votes += tree_10_predict(x);
    votes += tree_11_predict(x);
    votes += tree_12_predict(x);
    votes += tree_13_predict(x);
    votes += tree_14_predict(x);
    votes += tree_15_predict(x);
    votes += tree_16_predict(x);
    votes += tree_17_predict(x);
    votes += tree_18_predict(x);
    votes += tree_19_predict(x);
    votes += tree_20_predict(x);
    votes += tree_21_predict(x);
    votes += tree_22_predict(x);
    votes += tree_23_predict(x);
    votes += tree_24_predict(x);
    votes += tree_25_predict(x);
    votes += tree_26_predict(x);
    votes += tree_27_predict(x);
    votes += tree_28_predict(x);
    votes += tree_29_predict(x);
    votes += tree_30_predict(x);
    votes += tree_31_predict(x);
    votes += tree_32_predict(x);
    votes += tree_33_predict(x);
    votes += tree_34_predict(x);
    votes += tree_35_predict(x);
    votes += tree_36_predict(x);
    votes += tree_37_predict(x);
    votes += tree_38_predict(x);
    votes += tree_39_predict(x);
    votes += tree_40_predict(x);
    votes += tree_41_predict(x);
    votes += tree_42_predict(x);
    votes += tree_43_predict(x);
    votes += tree_44_predict(x);
    votes += tree_45_predict(x);
    votes += tree_46_predict(x);
    votes += tree_47_predict(x);
    votes += tree_48_predict(x);
    votes += tree_49_predict(x);
    votes += tree_50_predict(x);
    votes += tree_51_predict(x);
    votes += tree_52_predict(x);
    votes += tree_53_predict(x);
    votes += tree_54_predict(x);
    votes += tree_55_predict(x);
    votes += tree_56_predict(x);
    votes += tree_57_predict(x);
    votes += tree_58_predict(x);
    votes += tree_59_predict(x);
    votes += tree_60_predict(x);
    votes += tree_61_predict(x);
    votes += tree_62_predict(x);
    votes += tree_63_predict(x);
    votes += tree_64_predict(x);
    votes += tree_65_predict(x);
    votes += tree_66_predict(x);
    votes += tree_67_predict(x);
    votes += tree_68_predict(x);
    votes += tree_69_predict(x);
    votes += tree_70_predict(x);
    votes += tree_71_predict(x);
    votes += tree_72_predict(x);
    votes += tree_73_predict(x);
    votes += tree_74_predict(x);
    votes += tree_75_predict(x);
    votes += tree_76_predict(x);
    votes += tree_77_predict(x);
    votes += tree_78_predict(x);
    votes += tree_79_predict(x);
    votes += tree_80_predict(x);
    votes += tree_81_predict(x);
    votes += tree_82_predict(x);
    votes += tree_83_predict(x);
    votes += tree_84_predict(x);
    votes += tree_85_predict(x);
    votes += tree_86_predict(x);
    votes += tree_87_predict(x);
    votes += tree_88_predict(x);
    votes += tree_89_predict(x);
    votes += tree_90_predict(x);
    votes += tree_91_predict(x);
    votes += tree_92_predict(x);
    votes += tree_93_predict(x);
    votes += tree_94_predict(x);
    votes += tree_95_predict(x);
    votes += tree_96_predict(x);
    votes += tree_97_predict(x);
    votes += tree_98_predict(x);
    votes += tree_99_predict(x);
    return (votes * 2 >= 100) ? 1 : 0;
}

#endif