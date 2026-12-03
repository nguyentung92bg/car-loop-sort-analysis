/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$GetRandomValidName
System_String_o* _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$GetRandomValidName
   System_String_o* _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName
   (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName_299836c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06076ad8;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646dd61 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ae0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076ae8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060733b8);
    FUN_028c25b8(PTR_DAT_06076af0);
    FUN_028c25b8(PTR_DAT_06076ad8);
    FUN_028c25b8(PTR_DAT_06076af8);
    bRam000000000646dd61 = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  lVar6 = *(long *)puVar2;
  lVar7 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
    lVar6 = *(long *)puVar2;
  }
  lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar9 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar2;
    }
    uVar10 = **(undefined8 **)(lVar6 + 0xb8);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060733b8);
    System_Predicate_object____ctor_3873ed0(lVar9,uVar10,*(undefined8 *)PTR_DAT_06076af0,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar9;
    thunk_FUN_028d9024(plVar5,lVar9);
  }
  puVar3 = PTR_DAT_06076ae0;
  puVar2 = PTR_DAT_060711c8;
  if (lVar7 != 0) {
    uVar10 = System_Collections_Generic_List_object___FindAll_35b3f00
                       (lVar7,lVar9,*(undefined8 *)PTR_DAT_06076ae8);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                      (uVar10,*(undefined8 *)puVar3);
    if (plVar4 != (long *)0x0) {
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0))
      goto LAB_02a98630;
      puVar2 = PTR_DAT_06076af8;
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar6;
        thunk_FUN_028d9024(plVar4 + 4,lVar6);
        lVar6 = *(long *)puVar2;
        if (lVar6 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar4 + 0x40));
          if (lVar6 == 0) goto LAB_02a98630;
          lVar6 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar4 + 3)) {
          plVar4[5] = lVar6;
          thunk_FUN_028d9024();
          lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar4,0);
          plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
          if (plVar4 == (long *)0x0) goto LAB_02a98628;
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
LAB_02a98630:
            uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar10,0);
          }
          if ((int)plVar4[3] != 0) {
            plVar4[4] = lVar6;
            thunk_FUN_028d9024(plVar4 + 4,lVar6);
            if (lVar6 == 0) goto LAB_02a98628;
            lVar6 = _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomNoun_299863c
                              (param_1,0x1e - *(int *)(lVar6 + 0x10));
            if ((lVar6 != 0) &&
               (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0))
            goto LAB_02a98630;
            if (1 < *(uint *)(plVar4 + 3)) {
              plVar4[5] = lVar6;
              thunk_FUN_028d9024(plVar4 + 5,lVar6);
              puVar1 = PTR_DAT_060711c8;
              if ((bRam000000000646fb40 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060711c8,0);
                bRam000000000646fb40 = 1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c()
              ;
              if ((lVar6 != 0) &&
                 (System_Text_StringBuilder__Clear_4d43fec(lVar6,0), plVar4 != (long *)0x0)) {
                uVar8 = 0;
                while( true ) {
                  lVar6 = plVar4[3];
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  plVar5 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                             ();
                  if ((long)(int)lVar6 <= (long)uVar8) break;
                  if (*(uint *)(plVar4 + 3) <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  if (plVar5 == (long *)0x0) goto LAB_02e0e880;
                  System_Text_StringBuilder__Append_4d4541c(plVar5,plVar4[uVar8 + 4],0);
                  uVar8 = uVar8 + 1;
                }
                if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170));
                  return;
                }
              }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02a98628:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

