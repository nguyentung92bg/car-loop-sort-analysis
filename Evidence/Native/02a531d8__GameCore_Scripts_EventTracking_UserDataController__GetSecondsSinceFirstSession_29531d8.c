/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$GetSecondsSinceFirstSession
double _GameCore_Scripts_EventTracking_UserDataController__GetSecondsSinceFirstSession (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$GetSecondsSinceFirstSession
   double _GameCore_Scripts_EventTracking_UserDataController__GetSecondsSinceFirstSession
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__GetSecondsSinceFirstSession_29531d8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646dad2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02a53218 to 02b5321b has its CatchHandler @ 02a53354 */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a5321c to 02b5321f has its CatchHandler @ 02a53348 */
                    /* try { // try from 02a53220 to 02b53223 has its CatchHandler @ 02a53340 */
                    /* try { // try from 02a53224 to 02b5322b has its CatchHandler @ 02a53388 */
    FUN_028c25b8(PTR_DAT_06073320);
                    /* try { // try from 02a5322c to 02b5322f has its CatchHandler @ 02a53328 */
                    /* try { // try from 02a53230 to 02b53233 has its CatchHandler @ 02a53320 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02a53234 to 02b53237 has its CatchHandler @ 02a53380 */
                    /* try { // try from 02a53238 to 02b5323b has its CatchHandler @ 02a5336c */
                    /* try { // try from 02a5323c to 02b5323f has its CatchHandler @ 02a53380 */
    FUN_028c25b8(PTR_DAT_06070ff8);
                    /* try { // try from 02a53240 to 02b53243 has its CatchHandler @ 02a5331c */
                    /* try { // try from 02a53244 to 02b5324b has its CatchHandler @ 02a5337c */
    FUN_028c25b8(PTR_DAT_060751b0);
                    /* try { // try from 02a5324c to 02b5324f has its CatchHandler @ 02a53304 */
                    /* try { // try from 02a53250 to 02b53253 has its CatchHandler @ 02a532fc */
    bRam000000000646dad2 = 1;
  }
                    /* try { // try from 02a53254 to 02b53257 has its CatchHandler @ 02a53360 */
                    /* try { // try from 02a53258 to 02b5325f has its CatchHandler @ 02a53378 */
  uStack_38 = 0;
  uStack_48 = 0;
                    /* try { // try from 02a53260 to 02b5326b has its CatchHandler @ 02a53380 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a5326c to 02b53277 has its CatchHandler @ 02a5336c */
  if (cRam000000000646d987 == '\0') {
                    /* try { // try from 02a53278 to 02b53283 has its CatchHandler @ 02a53388 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02a53284 to 02b5328f has its CatchHandler @ 02a5337c */
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
                    /* try { // try from 02a53290 to 02b5329b has its CatchHandler @ 02a53378 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02a5329c to 02b532a7 has its CatchHandler @ 02a53360 */
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06073320;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* try { // try from 02a532a8 to 02b532b7 has its CatchHandler @ 02a52bd8 */
  if (lVar4 != 0) {
                    /* try { // try from 02a532b8 to 02b532c3 has its CatchHandler @ 02a532ec */
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320);
    puVar2 = PTR_DAT_06072e90;
    if (lVar4 != 0) {
                    /* try { // try from 02a532c4 to 02b532cf has its CatchHandler @ 02a52bd8 */
      if (*(char *)(lVar4 + 0x18) == '\0') {
                    /* catch() { ... } // from try @ 02a52e7c with catch @ 02a53334 */
                    /* catch() { ... } // from try @ 02a52e90 with catch @ 02a53338 */
                    /* catch() { ... } // from try @ 02a52ea0 with catch @ 02a5333c */
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a53220 with catch @ 02a53340 */
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a52e40 with catch @ 02a53344 */
                    /* catch() { ... } // from try @ 02a5321c with catch @ 02a53348 */
        uVar5 = System_DateTime__get_UtcNow_4e937d0(0);
      }
      else {
                    /* try { // try from 02a532d0 to 02b532db has its CatchHandler @ 02a532ec */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a53118 with catch @ 02a532dc
                       try { // try from 02a532dc to 02b533a3 has its CatchHandler @ 02a52bd8 */
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a5312c with catch @ 02a532e0 */
                    /* catch() { ... } // from try @ 02a52f68 with catch @ 02a532e4 */
        if (cRam000000000646d987 == '\0') {
                    /* catch() { ... } // from try @ 02a52dfc with catch @ 02a532e8 */
                    /* catch() { ... } // from try @ 02a53148 with catch @ 02a532ec
                       catch() { ... } // from try @ 02a532b8 with catch @ 02a532ec
                       catch() { ... } // from try @ 02a532d0 with catch @ 02a532ec */
                    /* catch() { ... } // from try @ 02a53084 with catch @ 02a532f0 */
          FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02a53088 with catch @ 02a532f4 */
                    /* catch() { ... } // from try @ 02a52ff4 with catch @ 02a532f8 */
          cRam000000000646d987 = '\x01';
        }
                    /* catch() { ... } // from try @ 02a53250 with catch @ 02a532fc */
        lVar4 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02a53004 with catch @ 02a53300 */
                    /* catch() { ... } // from try @ 02a5324c with catch @ 02a53304 */
        if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a52fa4 with catch @ 02a53308 */
          FUN_028c272c();
                    /* catch() { ... } // from try @ 02a52fb4 with catch @ 02a5330c */
          lVar4 = *(long *)puVar1;
        }
                    /* catch() { ... } // from try @ 02a52fc0 with catch @ 02a53310 */
                    /* catch() { ... } // from try @ 02a52fd4 with catch @ 02a53314 */
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* catch() { ... } // from try @ 02a52fe0 with catch @ 02a53318 */
                    /* catch() { ... } // from try @ 02a53240 with catch @ 02a5331c */
                    /* catch() { ... } // from try @ 02a53230 with catch @ 02a53320 */
                    /* catch() { ... } // from try @ 02a52e50 with catch @ 02a53324 */
        if ((lVar4 == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar3), lVar4 == 0)
           ) goto LAB_02a53478;
                    /* catch() { ... } // from try @ 02a5322c with catch @ 02a53328 */
                    /* catch() { ... } // from try @ 02a52e5c with catch @ 02a5332c */
        uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
                    /* catch() { ... } // from try @ 02a52e70 with catch @ 02a53330 */
      }
                    /* catch() { ... } // from try @ 02a52f80 with catch @ 02a5334c */
                    /* catch() { ... } // from try @ 02a52f98 with catch @ 02a53350 */
                    /* catch() { ... } // from try @ 02a53218 with catch @ 02a53354 */
                    /* catch() { ... } // from try @ 02a52e1c with catch @ 02a53358 */
                    /* catch() { ... } // from try @ 02a52e34 with catch @ 02a5335c */
      uStack_38 = uVar5;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a53254 with catch @ 02a53360
                       catch() { ... } // from try @ 02a5329c with catch @ 02a53360 */
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02a53020 with catch @ 02a53364 */
                    /* catch() { ... } // from try @ 02a53050 with catch @ 02a53368 */
      if (cRam000000000646d987 == '\0') {
                    /* catch() { ... } // from try @ 02a53238 with catch @ 02a5336c
                       catch() { ... } // from try @ 02a5326c with catch @ 02a5336c */
                    /* catch() { ... } // from try @ 02a52ebc with catch @ 02a53370 */
                    /* catch() { ... } // from try @ 02a52eec with catch @ 02a53374 */
        FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02a53258 with catch @ 02a53378
                       catch() { ... } // from try @ 02a53290 with catch @ 02a53378 */
                    /* catch() { ... } // from try @ 02a53244 with catch @ 02a5337c
                       catch() { ... } // from try @ 02a53284 with catch @ 02a5337c */
        cRam000000000646d987 = '\x01';
      }
                    /* catch() { ... } // from try @ 02a53234 with catch @ 02a53380
                       catch() { ... } // from try @ 02a5323c with catch @ 02a53380
                       catch() { ... } // from try @ 02a53260 with catch @ 02a53380 */
      lVar4 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02a52f20 with catch @ 02a53384 */
                    /* catch() { ... } // from try @ 02a53224 with catch @ 02a53388
                       catch() { ... } // from try @ 02a53278 with catch @ 02a53388 */
      if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a530a0 with catch @ 02a5338c */
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* try { // try from 02a533a4 to 02b533a7 has its CatchHandler @ 02a533b4 */
      if ((lVar4 != 0) &&
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar3), lVar4 != 0))
      {
        if (*(char *)(lVar4 + 0x18) != '\0') {
                    /* catch() { ... } // from try @ 02a533a4 with catch @ 02a533b4 */
          uVar7 = *(undefined8 *)(param_1 + 0x30);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = System_DateTime__op_GreaterThan_4e953dc(uVar7,uVar5,0);
          if ((uVar6 & 1) != 0) {
            *(undefined8 *)(param_1 + 0x30) = uVar5;
            if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                    /* try { // try from 02a533f4 to 02b5341b has its CatchHandler @ 02a53430 */
              FUN_028c272c();
            }
            _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640
                      (*(undefined8 *)PTR_DAT_060751b0,uVar5,0);
          }
        }
        puVar1 = PTR_DAT_06070ff8;
        uVar5 = *(undefined8 *)(param_1 + 0x30);
                    /* try { // try from 02a5341c to 02b53427 has its CatchHandler @ 02a52bd8 */
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a53428 to 02b5342f has its CatchHandler @ 02a53430 */
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a533f4 with catch @ 02a53430
                       catch() { ... } // from try @ 02a53428 with catch @ 02a53430 */
        uStack_48 = System_DateTime__Subtract_4e94264(&uStack_38,uVar5,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
        return;
      }
    }
  }
LAB_02a53478:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

