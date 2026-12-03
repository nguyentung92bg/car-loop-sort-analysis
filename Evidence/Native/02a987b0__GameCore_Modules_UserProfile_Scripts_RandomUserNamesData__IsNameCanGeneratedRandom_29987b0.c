/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$IsNameCanGeneratedRandom
bool _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__IsNameCanGeneratedRandom (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.RandomUserNamesData$$IsNameCanGeneratedRandom
   bool _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__IsNameCanGeneratedRandom
   (_GameCore_Modules_UserProfile_Scripts_RandomUserNamesData_o* __this, System_String_o* name,
   const MethodInfo* method); */

bool _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__IsNameCanGeneratedRandom_29987b0
               (long param_1,long param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam000000000646dd63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073170);
    bRam000000000646dd63 = 1;
  }
  if ((param_2 != 0) &&
     (lVar5 = System_String__Split_4d3a094(param_2,0x20,0,0), puVar2 = PTR_DAT_06073170, lVar5 != 0)
     ) {
    if (*(int *)(lVar5 + 0x18) != 2) {
      return false;
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar1 = *(undefined8 *)(lVar5 + 0x28);
      uVar6 = System_Collections_Generic_List_object___Contains_35b3b80
                        (*(long *)(param_1 + 0x18),*(undefined8 *)(lVar5 + 0x20),
                         *(undefined8 *)PTR_DAT_06073170);
      if ((uVar6 & 1) == 0) {
        return false;
      }
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
          bVar3 = false;
        }
        else {
          iVar4 = System_Array__IndexOf_object__32d529c
                            (*(undefined8 *)(lVar5 + 0x10),uVar1,0,*(int *)(lVar5 + 0x18),
                             *(undefined8 *)
                              (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar2 +
                                                                                0x20) + 0xc0) + 0xd0
                                                            ) + 0x20) + 0xc0) + 0x158));
          bVar3 = iVar4 != -1;
        }
        return bVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

