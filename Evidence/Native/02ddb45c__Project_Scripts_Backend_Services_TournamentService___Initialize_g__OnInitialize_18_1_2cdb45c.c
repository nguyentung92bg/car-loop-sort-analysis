/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$<Initialize>g__OnInitialize|18_1
void _Project_Scripts_Backend_Services_TournamentService___Initialize_g__OnInitialize_18_1 (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$<Initialize>g__OnInitialize|18_1
   void _Project_Scripts_Backend_Services_TournamentService___Initialize_g__OnInitialize_18_1
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TournamentService___Initialize_g__OnInitialize_18_1_2cdb45c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_06088e58;
  puVar3 = PTR_DAT_0607d9e0;
  puVar1 = PTR_DAT_0606e0d8;
  if ((bRam000000000646f9af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073ae0);
                    /* try { // try from 02ddb4b8 to 02edb4c7 has its CatchHandler @ 02ddb4c8 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02ddb3d4 with catch @ 02ddb4c8
                       catch() { ... } // from try @ 02ddb4b8 with catch @ 02ddb4c8 */
                    /* try { // try from 02ddb4cc to 02edb4cf has its CatchHandler @ 02ddb4d8 */
    FUN_028c25b8(PTR_DAT_0607d9e0);
                    /* try { // try from 02ddb4d0 to 02edb4db has its CatchHandler @ 02ddaff8 */
                    /* catch() { ... } // from try @ 02ddb4cc with catch @ 02ddb4d8 */
    FUN_028c25b8(PTR_DAT_06088e58);
    bRam000000000646f9af = 1;
  }
                    /* catch() { ... } // from try @ 02ddb524 with catch @ 02ddb4e8
                       catch() { ... } // from try @ 02ddb550 with catch @ 02ddb4e8
                       catch() { ... } // from try @ 02ddb584 with catch @ 02ddb4e8 */
  *(undefined1 *)(param_1 + 0x10) = 1;
  puVar2 = PTR_DAT_060727c8;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar4,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02ddb51c to 02edb523 has its CatchHandler @ 02ddb534 */
    FUN_028c272c();
  }
                    /* try { // try from 02ddb524 to 02edb54b has its CatchHandler @ 02ddb4e8 */
  ElephantSocial_Tournament_TournamentManager__add_OnTournamentsUpdated_2c11114(uVar5,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ddb51c with catch @ 02ddb534
                        */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
                    /* try { // try from 02ddb54c to 02edb54f has its CatchHandler @ 02ddb578 */
                    /* try { // try from 02ddb550 to 02edb57b has its CatchHandler @ 02ddb4e8 */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
                    /* catch() { ... } // from try @ 02ddb54c with catch @ 02ddb578 */
                    /* try { // try from 02ddb57c to 02edb583 has its CatchHandler @ 02ddb598 */
                    /* try { // try from 02ddb584 to 02edb58f has its CatchHandler @ 02ddb4e8 */
  if ((lVar6 != 0) &&
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06073ae0, lVar6 != 0)) {
                    /* try { // try from 02ddb590 to 02edb597 has its CatchHandler @ 02ddb598 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ddb57c with catch @ 02ddb598
                       catch(type#2 @ 00000000) { ... } // from try @ 02ddb590 with catch @ 02ddb598
                        */
    uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0();
                    /* try { // try from 02ddb59c to 02edb663 has its CatchHandler @ 02ddb59c
                       catch() { ... } // from try @ 02ddb59c with catch @ 02ddb59c
                       catch() { ... } // from try @ 02ddb8c8 with catch @ 02ddb59c
                       catch() { ... } // from try @ 02ddb910 with catch @ 02ddb59c */
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,uVar5,*(undefined8 *)puVar1);
    *(undefined8 *)(param_1 + 0x30) = uStack_38;
    *(undefined8 *)(param_1 + 0x28) = uStack_40;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

