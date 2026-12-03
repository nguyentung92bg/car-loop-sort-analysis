/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$ShowGiftDetailsPanel
void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* bundleUI, int32_t position, System_Nullable_Vector3__o referencePosition, System_String_o* description, int32_t closeOption, System_Nullable_float__o displayTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$ShowGiftDetailsPanel
   void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel
   (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* bundleUI, int32_t position,
   System_Nullable_Vector3__o referencePosition, System_String_o* description, int32_t closeOption,
   System_Nullable_float__o displayTime, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel_2bb74f0
               (long param_1,long param_2,undefined4 param_3,ulong param_4,undefined8 param_5,
               undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646efe7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646efe7 = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  if (param_2 != 0) {
    lVar4 = *(long *)(param_1 + 0x40);
    uVar2 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__get_RectTransform_2bb7638
                      (param_2);
    uVar5 = *(undefined8 *)(param_2 + 0x30);
    if ((param_4 & 0xff) == 0) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      uVar6 = *puVar3;
      uVar7 = puVar3[1];
      uVar8 = puVar3[2];
    }
    else {
      uVar8 = (undefined4)((ulong)param_5 >> 0x20);
      uVar7 = (undefined4)param_5;
      uVar6 = (undefined4)(param_4 >> 0x20);
    }
    uStack_70 = 0;
    uStack_68 = 0;
    System_Nullable_Vector3____ctor_37dc328(uVar6,uVar7,uVar8,&uStack_70,*(undefined8 *)puVar1);
    if (lVar4 != 0) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__Show_2bb769c
                (lVar4,uVar2,uVar5,param_6,param_3,uStack_70,uStack_68,param_7,param_8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

