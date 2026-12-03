/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.UserFrameCatalog$$get_GoldenFrame
System_String_o* _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.UserFrameCatalog$$get_GoldenFrame
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame_29a8c48
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06077220;
  if ((bRam000000000646de16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077228);
    FUN_028c25b8(PTR_DAT_06076f18);
    FUN_028c25b8(PTR_DAT_06077230);
    FUN_028c25b8(PTR_DAT_06077220);
    bRam000000000646de16 = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar4 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar5 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar6 = **(undefined8 **)(lVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076f18);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_06077230,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar5;
    thunk_FUN_028d9024(plVar3,lVar5);
  }
  if ((lVar4 != 0) &&
     (lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar4,lVar5,*(undefined8 *)PTR_DAT_06077228), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

