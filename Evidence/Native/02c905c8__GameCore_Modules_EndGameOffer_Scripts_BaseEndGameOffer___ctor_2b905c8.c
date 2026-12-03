/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BaseEndGameOffer$$.ctor
void _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer___ctor (_GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* __this, _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* endGameOffer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BaseEndGameOffer$$.ctor
   void _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer___ctor
   (_GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* endGameOffer, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer___ctor_2b905c8
               (long param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
                    /* try { // try from 02c905c8 to 02d905d7 has its CatchHandler @ 02c905d8 */
                    /* catch() { ... } // from try @ 02c904e4 with catch @ 02c905d8
                       catch() { ... } // from try @ 02c905c8 with catch @ 02c905d8 */
                    /* try { // try from 02c905dc to 02d905df has its CatchHandler @ 02c905e8 */
                    /* try { // try from 02c905e0 to 02d905eb has its CatchHandler @ 02c8f560 */
  if ((bRam000000000646ee50 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c905dc with catch @ 02c905e8 */
    FUN_028c25b8(PTR_DAT_06080858);
    FUN_028c25b8(PTR_DAT_06080860);
    bRam000000000646ee50 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  puVar5 = PTR_DAT_06080860;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    puVar4 = PTR_DAT_06080858;
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Collections_Generic_List_object____ctor_35b30e4(uVar6,uVar8,*(undefined8 *)puVar4);
    puVar7 = (undefined8 *)(param_1 + 0x18);
    *puVar7 = uVar6;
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

