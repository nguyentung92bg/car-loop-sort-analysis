/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$GetPanel<object>
Il2CppObject* _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object_ (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo_31FBE70* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$GetPanel<object>
   Il2CppObject* _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object_
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo_31FBE70* method); */

long _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
               (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096ec0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    lVar1 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar1 == 0) goto LAB_032fbfbc;
    _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize_2d240ec(lVar1,0);
  }
  lVar1 = *(long *)(param_1 + 0x20);
  uVar4 = **(undefined8 **)(param_2 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
  if (lVar1 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                      (lVar1,uVar4,*(undefined8 *)PTR_DAT_06096ec0);
    uVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel_2d247d8
                      (param_1,uVar4,0);
    lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50(lVar1);
    }
    lVar1 = thunk_FUN_0287a254(uVar4,lVar1);
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (lVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = thunk_FUN_0287a254(lVar1,lVar3);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar1,lVar3);
      }
    }
    return lVar2;
  }
LAB_032fbfbc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

