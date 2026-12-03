/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$OnTournamentsUpdated
void _Project_Scripts_Backend_Services_TournamentService__OnTournamentsUpdated (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$OnTournamentsUpdated
   void _Project_Scripts_Backend_Services_TournamentService__OnTournamentsUpdated
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TournamentService__OnTournamentsUpdated_2cdb1b0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02ddb1c8 to 02edb24f has its CatchHandler @ 02ddb3b0 */
  if ((bRam000000000646f9ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088e20);
    FUN_028c25b8(PTR_DAT_06088e28);
    FUN_028c25b8(PTR_DAT_06088e30);
    FUN_028c25b8(PTR_DAT_06088e38);
    FUN_028c25b8(PTR_DAT_06088e40);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9ad = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_38 = 0;
  uStack_40 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
                    /* try { // try from 02ddb28c to 02edb2b7 has its CatchHandler @ 02ddb3bc */
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06073ae0, lVar3 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0();
                    /* try { // try from 02ddb2b8 to 02edb35f has its CatchHandler @ 02ddaff8 */
    uStack_60 = 0;
    uStack_58 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_60,uVar4,*(undefined8 *)puVar1);
    *(undefined8 *)(param_1 + 0x30) = uStack_58;
    *(undefined8 *)(param_1 + 0x28) = uStack_60;
    puVar2 = PTR_DAT_06088e30;
    puVar1 = PTR_DAT_06088e28;
    if (*(long *)(param_1 + 0x18) != 0) {
      System_Collections_Generic_Dictionary_int__object___GetEnumerator_46ca0ec
                (&uStack_50,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06088e20);
      while( true ) {
        uVar5 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext_489f22c
                          (&uStack_50,*(undefined8 *)puVar2);
        if ((uVar5 & 1) == 0) {
          System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose_489f350
                    (&uStack_50,*(undefined8 *)puVar1);
          return;
        }
        if (lStack_38 == 0) break;
        lVar3 = *(long *)(lStack_38 + 0x38);
        if (lVar3 != 0) {
          (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

