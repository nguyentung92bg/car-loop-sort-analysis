/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetSection<object>
Il2CppObject* _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object_ (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type, const MethodInfo_31FEE98* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$GetSection<object>
   Il2CppObject* _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object_
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type, const
   MethodInfo_31FEE98* method); */

long _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
               (long param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06078678);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                      (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_06078678);
    lVar3 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar3 = thunk_FUN_0287a254(uVar1,lVar3);
    lVar4 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar3 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = thunk_FUN_0287a254(lVar3,lVar4);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar4);
      }
    }
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

