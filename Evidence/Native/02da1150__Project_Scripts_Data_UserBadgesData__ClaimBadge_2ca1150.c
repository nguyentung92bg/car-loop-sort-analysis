/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$ClaimBadge
void _Project_Scripts_Data_UserBadgesData__ClaimBadge (_Project_Scripts_Data_UserBadgesData_o* __this, System_String_o* badgeId, bool saveToLocal, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$ClaimBadge
   void _Project_Scripts_Data_UserBadgesData__ClaimBadge (_Project_Scripts_Data_UserBadgesData_o*
   __this, System_String_o* badgeId, bool saveToLocal, const MethodInfo* method); */

void _Project_Scripts_Data_UserBadgesData__ClaimBadge_2ca1150
               (long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if ((bRam000000000646f7ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060879a8);
    FUN_028c25b8(PTR_DAT_060879b0);
    bRam000000000646f7ea = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if (((uVar3 & 1) != 0) ||
     (uVar3 = _Project_Scripts_Data_UserBadgesData__IsClaimed_2ca127c(param_1,param_2),
     (uVar3 & 1) != 0)) {
    return;
  }
  lVar10 = *(long *)(param_1 + 0x18);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060879a8);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    if (lVar10 != 0) {
      lVar8 = *(long *)(lVar10 + 0x10);
      lVar9 = *(long *)PTR_DAT_060879b0;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          plVar5 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
          *plVar5 = lVar4;
                    /* try { // try from 02da123c to 02ea1263 has its CatchHandler @ 02da1468 */
          thunk_FUN_028d9024(plVar5,lVar4);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,lVar4,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
          ;
        }
        plVar5 = (long *)PTR_DAT_06071070;
        if ((bRam000000000646f7ef & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_060878d0);
          bRam000000000646f7ef = 1;
          plVar5 = (long *)PTR_DAT_06071070;
        }
        if ((param_3 & 1) == 0) {
          PTR_DAT_06071070 = (undefined *)plVar5;
          return;
        }
        PTR_DAT_06071070 = (undefined *)plVar5;
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_060878d0;
        uVar6 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
        if (*(int *)(*plVar5 + 0xe0) == 0) {
          FUN_028c272c(*plVar5);
        }
        uVar7 = *(undefined8 *)puVar2;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar6,0);
        }
        uVar3 = (*pcRam0000000006480490)(uVar7,uVar6);
        if ((uVar3 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar6 = thunk_FUN_0287a350();
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar6,uVar7);
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,uVar7);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

