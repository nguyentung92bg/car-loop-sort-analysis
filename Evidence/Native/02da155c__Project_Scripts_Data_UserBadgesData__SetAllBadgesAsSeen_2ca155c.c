/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$SetAllBadgesAsSeen
void _Project_Scripts_Data_UserBadgesData__SetAllBadgesAsSeen (_Project_Scripts_Data_UserBadgesData_o* __this, bool saveToLocal, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$SetAllBadgesAsSeen
   void _Project_Scripts_Data_UserBadgesData__SetAllBadgesAsSeen
   (_Project_Scripts_Data_UserBadgesData_o* __this, bool saveToLocal, const MethodInfo* method); */

void _Project_Scripts_Data_UserBadgesData__SetAllBadgesAsSeen_2ca155c(long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646f7ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060879e0);
    FUN_028c25b8(PTR_DAT_060879e8);
    FUN_028c25b8(PTR_DAT_060879f0);
    FUN_028c25b8(PTR_DAT_060879f8);
    bRam000000000646f7ee = 1;
  }
  puVar2 = PTR_DAT_060879e8;
  puVar1 = PTR_DAT_060879e0;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_060879f8);
    while( true ) {
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar1);
        _Project_Scripts_Data_UserBadgesData__Save_2ca1368(param_1,param_2 & 1);
        return;
      }
      if (lStack_38 == 0) break;
      *(undefined1 *)(lStack_38 + 0x18) = 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

