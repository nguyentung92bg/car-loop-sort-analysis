/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemUIObject$$PlayIdleAnimation
void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__PlayIdleAnimation (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemUIObject$$PlayIdleAnimation
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__PlayIdleAnimation
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__PlayIdleAnimation_2bb2d90
               (undefined1 param_1 [16],float param_2,float param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_06077108;
  if ((bRam000000000646efa7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077108);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071ad0);
    bRam000000000646efa7 = 1;
  }
  lVar6 = *param_4;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02cb2e34;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_4,lVar5,0);
LAB_02cb2e34:
  lVar5 = (*(code *)*puVar3)(param_4,puVar3[1]);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar9 = (float)UnityEngine_Transform__get_position_5873c08(lVar5,0);
  lVar6 = *param_4;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02cb2ea4;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_4,lVar5,0);
LAB_02cb2ea4:
  puVar2 = PTR_DAT_06071ad0;
  puVar1 = PTR_DAT_06071670;
  uVar4 = (*(code *)*puVar3)(param_4,puVar3[1]);
  if (cRam000000000646d652 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d652 = '\x01';
  }
  lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar4 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                    (fVar9 + *(float *)(lVar5 + 0x24) * 0.5,param_2 + *(float *)(lVar5 + 0x28) * 0.5
                     ,param_3 + *(float *)(lVar5 + 0x2c) * 0.5,0x3f800000,uVar4,0,0);
  lVar5 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                    (uVar4,0xffffffff,1,*(undefined8 *)puVar2);
  uVar4 = *(undefined8 *)puVar1;
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 4;
    uVar7 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(4,0,uVar4);
    if ((uVar7 & 1) != 0) {
      fVar9 = -2.1474836e+09;
      if (*(float *)(lVar5 + 0xc0) != INFINITY) {
        fVar9 = (float)(int)*(float *)(lVar5 + 0xc0);
      }
      *(float *)(lVar5 + 0xc0) = fVar9;
    }
    *(undefined8 *)(lVar5 + 0xb8) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0xb8),0);
  }
  return lVar5;
}

