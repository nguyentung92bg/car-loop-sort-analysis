/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffers$$OnEnable
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__OnEnable (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffers_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffers$$OnEnable
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__OnEnable
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffers_o* __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__OnEnable_2b8feec(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_060807e0;
  if ((bRam000000000646ee47 & 1) == 0) {
                    /* try { // try from 02c8ff10 to 02d8ff17 has its CatchHandler @ 02c90408 */
    FUN_028c25b8(PTR_DAT_060807e0);
    bRam000000000646ee47 = 1;
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar5,0);
  *(undefined8 *)(lVar5 + 0x10) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),uVar7);
  plVar6 = (long *)(param_1 + 0x28);
  *plVar6 = lVar5;
                    /* try { // try from 02c8ff50 to 02d8ff7f has its CatchHandler @ 02c90454 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

