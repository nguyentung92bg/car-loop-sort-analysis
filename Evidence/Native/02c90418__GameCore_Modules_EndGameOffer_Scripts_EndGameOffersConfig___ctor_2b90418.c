/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffersConfig$$.ctor
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffersConfig___ctor (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffersConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffersConfig$$.ctor
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffersConfig___ctor
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffersConfig_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffersConfig___ctor_2b90418(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06080850;
                    /* catch() { ... } // from try @ 02c8fbb8 with catch @ 02c90418 */
  puVar4 = PTR_DAT_06080848;
                    /* catch() { ... } // from try @ 02c903b4 with catch @ 02c9041c */
                    /* catch() { ... } // from try @ 02c8fb68 with catch @ 02c90420 */
                    /* catch() { ... } // from try @ 02c8fd88 with catch @ 02c90424
                       catch() { ... } // from try @ 02c903c8 with catch @ 02c90424 */
                    /* catch() { ... } // from try @ 02c8fd2c with catch @ 02c90428 */
                    /* catch() { ... } // from try @ 02c90210 with catch @ 02c9042c */
                    /* catch() { ... } // from try @ 02c901d8 with catch @ 02c90430 */
                    /* catch() { ... } // from try @ 02c901b8 with catch @ 02c90434 */
                    /* catch() { ... } // from try @ 02c903ac with catch @ 02c90438 */
                    /* catch() { ... } // from try @ 02c900cc with catch @ 02c9043c */
                    /* catch() { ... } // from try @ 02c8fd70 with catch @ 02c90440 */
  if ((bRam000000000646ee4c & 1) == 0) {
                    /* catch() { ... } // from try @ 02c8fb54 with catch @ 02c90444 */
                    /* catch() { ... } // from try @ 02c8fb40 with catch @ 02c90448 */
                    /* catch() { ... } // from try @ 02c8fb2c with catch @ 02c9044c */
    FUN_028c25b8(PTR_DAT_06080850);
                    /* catch() { ... } // from try @ 02c8fdc8 with catch @ 02c90450
                       catch() { ... } // from try @ 02c900b0 with catch @ 02c90450
                       catch() { ... } // from try @ 02c903cc with catch @ 02c90450 */
                    /* catch() { ... } // from try @ 02c8ff50 with catch @ 02c90454 */
                    /* catch() { ... } // from try @ 02c8fed8 with catch @ 02c90458 */
    FUN_028c25b8(PTR_DAT_06080848);
                    /* catch() { ... } // from try @ 02c8fe60 with catch @ 02c9045c */
                    /* catch() { ... } // from try @ 02c8fc2c with catch @ 02c90460
                       catch() { ... } // from try @ 02c8fdec with catch @ 02c90460 */
    bRam000000000646ee4c = 1;
  }
                    /* catch() { ... } // from try @ 02c8fba8 with catch @ 02c90464
                       catch() { ... } // from try @ 02c8fc58 with catch @ 02c90464 */
                    /* catch() { ... } // from try @ 02c8fe98 with catch @ 02c90468
                       catch() { ... } // from try @ 02c903c0 with catch @ 02c90468 */
                    /* catch() { ... } // from try @ 02c8fe20 with catch @ 02c9046c
                       catch() { ... } // from try @ 02c903bc with catch @ 02c9046c */
  System_Object___ctor_4ef61b4(param_1,0);
                    /* catch() { ... } // from try @ 02c8fbe8 with catch @ 02c90470
                       catch() { ... } // from try @ 02c903b8 with catch @ 02c90470 */
                    /* catch() { ... } // from try @ 02c90008 with catch @ 02c90474
                       catch() { ... } // from try @ 02c90330 with catch @ 02c90474 */
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* catch() { ... } // from try @ 02c8fa28 with catch @ 02c90478 */
                    /* catch() { ... } // from try @ 02c90180 with catch @ 02c9047c */
                    /* catch() { ... } // from try @ 02c9010c with catch @ 02c90480 */
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar5);
                    /* catch() { ... } // from try @ 02c90140 with catch @ 02c90484
                       catch() { ... } // from try @ 02c903b0 with catch @ 02c90484 */
  puVar7 = (undefined8 *)(param_1 + 0x10);
  *puVar7 = uVar6;
                    /* catch() { ... } // from try @ 02c8fc68 with catch @ 02c90488
                       catch() { ... } // from try @ 02c903a0 with catch @ 02c90488 */
                    /* catch() { ... } // from try @ 02c90230 with catch @ 02c9048c */
                    /* catch() { ... } // from try @ 02c8fca8 with catch @ 02c90490
                       catch() { ... } // from try @ 02c903a4 with catch @ 02c90490 */
                    /* catch() { ... } // from try @ 02c8fae0 with catch @ 02c90494 */
                    /* catch() { ... } // from try @ 02c8f7dc with catch @ 02c90498
                       catch() { ... } // from try @ 02c8fa1c with catch @ 02c90498 */
                    /* catch() { ... } // from try @ 02c8fa34 with catch @ 02c9049c
                       catch() { ... } // from try @ 02c90398 with catch @ 02c9049c */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

