/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$TryGetCreatedPanel<object>
bool _GameCore_Scripts_UI_Panel_SO_PanelInitializer__TryGetCreatedPanel_object_ (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, Il2CppObject** panel, const MethodInfo_31FBFC0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$TryGetCreatedPanel<object>
   bool _GameCore_Scripts_UI_Panel_SO_PanelInitializer__TryGetCreatedPanel_object_
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, Il2CppObject** panel, const
   MethodInfo_31FBFC0* method); */

uint _GameCore_Scripts_UI_Panel_SO_PanelInitializer__TryGetCreatedPanel_object__31fbfc0
               (long param_1,long *param_2,long param_3)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_38;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_38 = 0;
  lVar6 = *(long *)(param_1 + 0x28);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(*(long *)(param_3 + 0x38) + 8);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = System_Type__GetTypeFromHandle_4ec1964(uVar7,0);
    uVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (lVar6,uVar7,&uStack_38,*(undefined8 *)PTR_DAT_0608a2b0);
    uVar7 = uStack_38;
    lVar6 = 0;
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
      uVar7 = uStack_38;
      if ((uVar3 & 1) != 0) {
        lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50(lVar6);
        }
        lVar4 = thunk_FUN_0287a254(uVar7,lVar6);
        lVar5 = *(long *)(*(long *)(param_3 + 0x38) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_028afd50(lVar5);
        }
        if (lVar4 != 0) {
          lVar6 = thunk_FUN_0287a254(lVar4,lVar5);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar4,lVar5);
          }
          goto LAB_032fc134;
        }
      }
      lVar6 = 0;
    }
  }
LAB_032fc134:
  *param_2 = lVar6;
  thunk_FUN_028d9024();
  lVar6 = *param_2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
  return uVar2 & 1;
}

