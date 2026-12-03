/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.ExtraLifePanelContainer$$SetContent
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_ExtraLifePanelContainer__SetContent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_ExtraLifePanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.ExtraLifePanelContainer$$SetContent
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_ExtraLifePanelContainer__SetContent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_ExtraLifePanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_ExtraLifePanelContainer__SetContent_2adb654
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e812 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_0607ce98);
    FUN_028c25b8(PTR_DAT_0607cea0);
    FUN_028c25b8(PTR_DAT_0607cea8);
    FUN_028c25b8(PTR_DAT_0607ceb0);
    bRam000000000646e812 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_34 = 0;
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
        goto LAB_02bdb740;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,5);
LAB_02bdb740:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar10 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar10,0);
  if ((uVar8 & 1) != 0) {
    if ((param_1[7] == 0) || (lVar10 = *(long *)(param_1[7] + 0x100), lVar10 == 0))
    goto LAB_02bdb98c;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar10,0);
    if (param_1[7] == 0) goto LAB_02bdb98c;
    lVar10 = *(long *)(param_1[7] + 0x100);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)(*param_1 + 0x300),0)
    ;
    if (lVar10 == 0) goto LAB_02bdb98c;
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar6,0);
  }
  if (lVar7 != 0) {
    uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                      (lVar7,0);
    lVar10 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar9 + 0x16) * 0x10 + 0x138);
          goto LAB_02bdb83c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x16);
LAB_02bdb83c:
    puVar1 = PTR_DAT_060711c8;
    (*(code *)*puVar5)(param_1,uVar6,puVar5[1]);
    lVar10 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar9 + 0x17) * 0x10 + 0x138);
          goto LAB_02bdb8a4;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x17);
LAB_02bdb8a4:
    puVar3 = PTR_DAT_0607ceb0;
    puVar2 = PTR_DAT_0607ce98;
    (*(code *)*puVar5)(param_1,puVar5[1]);
    uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar7,0);
    *(undefined4 *)((long)param_1 + 0x54) = uVar4;
    lVar7 = param_1[0xc];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                       (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
    uStack_34 = 5;
    uVar6 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    if (lVar10 != 0) {
      lVar10 = System_String__Replace_4d39a40(lVar10,*(undefined8 *)PTR_DAT_0607cea0,uVar6,0);
      uStack_34 = 8;
      uVar6 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if (lVar10 != 0) {
        uVar6 = System_String__Replace_4d39a40(lVar10,*(undefined8 *)PTR_DAT_0607cea8,uVar6,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar7,uVar6,0,0);
        return;
      }
    }
  }
LAB_02bdb98c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

