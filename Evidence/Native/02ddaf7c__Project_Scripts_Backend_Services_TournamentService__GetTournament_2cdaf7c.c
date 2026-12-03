/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$GetTournament
ElephantSocial_Tournament_Tournament_o* _Project_Scripts_Backend_Services_TournamentService__GetTournament (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$GetTournament
   ElephantSocial_Tournament_Tournament_o*
   _Project_Scripts_Backend_Services_TournamentService__GetTournament
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t id, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Backend_Services_TournamentService__GetTournament_2cdaf7c
          (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607d9e0;
  if ((bRam000000000646f9aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9e0);
    bRam000000000646f9aa = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0607d9e0;
  if ((bRam000000000646f306 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9e0,0);
    bRam000000000646f306 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_06083120;
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f2c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083128);
    FUN_028c25b8(PTR_DAT_06083130);
    FUN_028c25b8(PTR_DAT_06083138);
    FUN_028c25b8(PTR_DAT_06083120);
    bRam000000000646f2c4 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = param_2;
    uVar3 = ElephantSocial_Tournament_TournamentManagerService__EnsureInitialized_2c0ad14(lVar4);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*(long *)(lVar4 + 0x20) != 0) {
      lVar6 = *(long *)(*(long *)(lVar4 + 0x20) + 0x10);
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083130);
      System_Predicate_object____ctor_3873ed0(lVar4,lVar2,*(undefined8 *)PTR_DAT_06083138,0);
      if (lVar6 != 0) {
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_06083128);
        }
        if (0 < *(int *)(lVar6 + 0x18)) {
          uVar3 = 0;
          do {
            lVar2 = *(long *)(lVar6 + 0x10);
            if (lVar2 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar2 + 0x18) <= uVar3) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar5 = (**(code **)(lVar4 + 0x18))
                              (*(undefined8 *)(lVar4 + 0x40),
                               *(undefined8 *)(lVar2 + uVar3 * 8 + 0x20),
                               *(undefined8 *)(lVar4 + 0x28));
            if ((uVar5 & 1) != 0) {
              lVar4 = *(long *)(lVar6 + 0x10);
              if (lVar4 != 0) {
                if ((uint)uVar3 < *(uint *)(lVar4 + 0x18)) {
                  return *(undefined8 *)(lVar4 + uVar3 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar3 = uVar3 + 1;
          } while ((long)uVar3 < (long)*(int *)(lVar6 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

