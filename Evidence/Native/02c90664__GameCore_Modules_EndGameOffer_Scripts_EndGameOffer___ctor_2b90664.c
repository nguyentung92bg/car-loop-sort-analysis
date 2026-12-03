/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffer$$.ctor
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer___ctor (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* __this, _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* endGameOffer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOffer$$.ctor
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer___ctor
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer_o* endGameOffer, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer___ctor_2b90664
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_0606f978;
  puVar4 = PTR_DAT_0606f970;
  if ((bRam000000000646ee4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646ee4f = 1;
  }
  _GameCore_Modules_EndGameOffer_Scripts_BaseEndGameOffer___ctor_2b905c8(param_1,param_2);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_int____ctor_358ace8(uVar6,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x20);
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

