/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$<Initialize>b__27_0
bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___Initialize_b__27_0 (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$<Initialize>b__27_0
   bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___Initialize_b__27_0
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___Initialize_b__27_0_2b86310(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 02c86304 with catch @ 02c86310 */
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02c86324 to 02d8632b has its CatchHandler @ 02c866b0 */
  if ((bRam000000000646edfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c86348 to 02d8634b has its CatchHandler @ 02c866b4 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c86354 to 02d8635b has its CatchHandler @ 02c866b8 */
    FUN_028c25b8(PTR_DAT_06071038);
    bRam000000000646edfe = 1;
  }
                    /* try { // try from 02c8636c to 02d86373 has its CatchHandler @ 02c866f0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c86378 to 02d8637f has its CatchHandler @ 02c866bc */
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02c8639c to 02d863a3 has its CatchHandler @ 02c866c0 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02c863b8 to 02d863bf has its CatchHandler @ 02c866ec */
  if ((**(long **)(lVar2 + 0xb8) != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar2 + 0xb8),*(undefined8 *)PTR_DAT_06072940),
     puVar1 = PTR_DAT_06071038, lVar2 != 0)) {
    if (*(char *)(lVar2 + 0x10) != '\0') {
      uVar4 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02c86400 to 02d86433 has its CatchHandler @ 02c866e4 */
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
      if ((uVar3 & 1) != 0) {
        if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
          uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                            (**(long **)(*(long *)puVar1 + 0xb8),0);
          if ((uVar3 & 1) == 0) {
            return false;
          }
          lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentService_2b84d30
                            ();
          if (lVar2 != 0) {
            return *(char *)(lVar2 + 0x10) != '\0';
          }
        }
        goto LAB_02c86450;
      }
    }
                    /* try { // try from 02c86440 to 02d86447 has its CatchHandler @ 02c866a4 */
    return false;
  }
LAB_02c86450:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

