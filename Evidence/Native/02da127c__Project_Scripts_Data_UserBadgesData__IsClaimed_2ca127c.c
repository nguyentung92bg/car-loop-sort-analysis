/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$IsClaimed
bool _Project_Scripts_Data_UserBadgesData__IsClaimed (_Project_Scripts_Data_UserBadgesData_o* __this, System_String_o* badgeId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$IsClaimed
   bool _Project_Scripts_Data_UserBadgesData__IsClaimed (_Project_Scripts_Data_UserBadgesData_o*
   __this, System_String_o* badgeId, const MethodInfo* method); */

bool _Project_Scripts_Data_UserBadgesData__IsClaimed_2ca127c(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_060879b8;
                    /* try { // try from 02da1298 to 02ea12c7 has its CatchHandler @ 02da146c */
  if ((bRam000000000646f7ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087990);
    FUN_028c25b8(PTR_DAT_06087998);
    FUN_028c25b8(PTR_DAT_060879c0);
    FUN_028c25b8(PTR_DAT_060879b8);
    bRam000000000646f7ec = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_060879c0;
  puVar1 = PTR_DAT_06087998;
  if (lVar4 != 0) {
                    /* try { // try from 02da1300 to 02ea132b has its CatchHandler @ 02da1464 */
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06087990 + 0x20) + 0xc0) + 0x100) + 0x20)
                                    + 0xc0) + 0x118));
      return iVar3 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

