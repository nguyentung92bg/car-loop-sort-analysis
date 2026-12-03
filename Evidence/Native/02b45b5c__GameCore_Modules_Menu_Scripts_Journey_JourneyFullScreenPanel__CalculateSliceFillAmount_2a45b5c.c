/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$CalculateSliceFillAmount
float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$CalculateSliceFillAmount
   float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex,
   int32_t score, const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount_2a45b5c
                (undefined8 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000646e349 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e349 = 1;
  }
  lVar6 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  puVar3 = PTR_DAT_0607a8e8;
  if ((lVar6 == 0) || (plVar11 = *(long **)(lVar6 + 0x38), plVar11 == (long *)0x0)) {
LAB_02b45d78:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *plVar11;
  uVar1 = param_2 - 1U & ((int)(param_2 - 1U) >> 0x1f ^ 0xffffffffU);
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a8e8) {
        puVar7 = (undefined8 *)(lVar6 + (long)(*piVar10 + 5) * 0x10 + 0x138);
        goto LAB_02b45c14;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0607a8e8,5);
LAB_02b45c14:
  lVar6 = (*(code *)*puVar7)(plVar11,uVar1,puVar7[1]);
  if (lVar6 == 0) goto LAB_02b45d78;
  uVar9 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                    (lVar6,0);
  if ((uVar9 & 1) == 0) {
    lVar8 = *plVar11;
    lVar6 = *(long *)puVar3;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar6) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
          goto LAB_02b45c84;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar11,lVar6,5);
LAB_02b45c84:
    lVar6 = (*(code *)*puVar7)(plVar11,uVar1,puVar7[1]);
    if (lVar6 == 0) goto LAB_02b45d78;
    fVar13 = _UNK_012b5c08;
    if (*(char *)(lVar6 + 0x28) == '\0') goto LAB_02b45ca8;
  }
  fVar13 = _UNK_012b5c58;
LAB_02b45ca8:
  puVar2 = PTR_DAT_0606d978;
  uStack_38 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_38,param_2,*(undefined8 *)PTR_DAT_0606d978);
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,param_3,*(undefined8 *)puVar2);
  uVar5 = uStack_38;
  uVar4 = uStack_48;
  lVar8 = *plVar11;
  lVar6 = *(long *)puVar3;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar6) {
        puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 9) * 0x10 + 0x138);
        goto LAB_02b45d30;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar11,lVar6,9);
LAB_02b45d30:
  fVar12 = (float)(*(code *)*puVar7)(plVar11,uVar5,uVar4,puVar7[1]);
  return fVar13 + (1.0 - fVar13) * fVar12;
}

