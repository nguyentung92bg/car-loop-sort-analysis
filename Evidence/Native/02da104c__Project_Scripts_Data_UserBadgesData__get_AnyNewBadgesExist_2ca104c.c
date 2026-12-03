/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$get_AnyNewBadgesExist
bool _Project_Scripts_Data_UserBadgesData__get_AnyNewBadgesExist (_Project_Scripts_Data_UserBadgesData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$get_AnyNewBadgesExist
   bool _Project_Scripts_Data_UserBadgesData__get_AnyNewBadgesExist
   (_Project_Scripts_Data_UserBadgesData_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Data_UserBadgesData__get_AnyNewBadgesExist_2ca104c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06087988;
  if ((bRam000000000646f7e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087990);
    FUN_028c25b8(PTR_DAT_06087998);
    FUN_028c25b8(PTR_DAT_060879a0);
    FUN_028c25b8(PTR_DAT_06087988);
    bRam000000000646f7e9 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087998);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_060879a0,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
    iVar2 = System_Collections_Generic_List_object___FindIndex_35b4064
                      (lVar5,0,*(undefined4 *)(lVar5 + 0x18),lVar6,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06087990
                                                                          + 0x20) + 0xc0) + 0x100) +
                                            0x20) + 0xc0) + 0x118));
    return iVar2 != -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

