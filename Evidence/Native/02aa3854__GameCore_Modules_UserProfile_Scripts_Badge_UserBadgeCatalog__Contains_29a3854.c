/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$Contains
bool _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$Contains
   bool _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains
   (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id,
   const MethodInfo* method); */

bool _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  
  puVar1 = PTR_DAT_06076fa0;
  if ((bRam000000000646ddcf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076fa8);
    FUN_028c25b8(PTR_DAT_06076fb0);
    FUN_028c25b8(PTR_DAT_06076fb8);
    FUN_028c25b8(PTR_DAT_06076fa0);
    bRam000000000646ddcf = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    puVar7 = (undefined8 *)(lVar3 + 0x10);
    *puVar7 = param_2;
    thunk_FUN_028d9024(puVar7,param_2);
    uVar4 = System_String__IsNullOrEmpty_4d38190(*puVar7,0);
    if ((uVar4 & 1) != 0) {
      return false;
    }
    lVar6 = *(long *)(param_1 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076fb0);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)PTR_DAT_06076fb8,0);
    if (lVar6 != 0) {
      iVar2 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06076fa8 + 0x20) + 0xc0) + 0x100) + 0x20)
                                    + 0xc0) + 0x118));
      return iVar2 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

