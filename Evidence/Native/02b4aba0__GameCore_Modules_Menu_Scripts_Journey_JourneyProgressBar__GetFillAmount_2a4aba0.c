/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$GetFillAmount
float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetFillAmount (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float sliceFillAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b4ac14) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$GetFillAmount
   float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetFillAmount
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float
   sliceFillAmount, const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetFillAmount_2a4aba0
                (float param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam000000000646e360 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa90);
    FUN_028c25b8(PTR_DAT_0607ac00);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e360 = 1;
  }
  puVar3 = PTR_DAT_060710f8;
  iVar2 = *(int *)(param_2 + 0x1b0);
  if (iVar2 < 1) {
    return 0.0;
  }
  uVar6 = param_3;
  if (iVar2 <= (int)param_3) {
    uVar6 = iVar2 - 1;
  }
  uVar1 = 0;
  if (-1 < (int)param_3) {
    uVar1 = uVar6;
  }
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (*(long *)(param_2 + 0x1c8) != 0) {
    if ((*(int *)(*(long *)(param_2 + 0x1c8) + 0x18) != iVar2) ||
       (*(float *)(param_2 + 0x1d0) <= 0.0)) {
      fVar9 = param_1 + (float)(int)uVar1;
      fVar7 = (float)iVar2;
LAB_02b4acd8:
      return fVar9 / fVar7;
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      if ((uVar4 & 1) != 0) {
        return 1.0;
      }
      if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                          (**(long **)(*(long *)puVar3 + 0xb8),0);
        puVar3 = PTR_DAT_0607ac00;
        if ((uVar4 & 1) != 0) {
          return 1.0;
        }
        lVar5 = *(long *)(param_2 + 0x1c8);
        if (lVar5 != 0) {
          uVar6 = 0;
          fVar9 = 0.0;
          do {
            if ((uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) == uVar6) {
              fVar8 = (float)System_Collections_Generic_List_float___get_Item_35ef3b4
                                       (lVar5,uVar1,*(undefined8 *)puVar3);
              fVar7 = *(float *)(param_2 + 0x1d0);
              fVar9 = fVar9 + param_1 * fVar8;
              goto LAB_02b4acd8;
            }
            fVar7 = (float)System_Collections_Generic_List_float___get_Item_35ef3b4
                                     (lVar5,uVar6,*(undefined8 *)puVar3);
            lVar5 = *(long *)(param_2 + 0x1c8);
            fVar9 = fVar9 + fVar7;
            uVar6 = uVar6 + 1;
          } while (lVar5 != 0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

