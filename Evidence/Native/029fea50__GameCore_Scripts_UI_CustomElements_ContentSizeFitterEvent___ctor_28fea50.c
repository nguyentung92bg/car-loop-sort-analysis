/* IL2CPP: _GameCore.Scripts.UI.CustomElements.ContentSizeFitterEvent$$.ctor
void _GameCore_Scripts_UI_CustomElements_ContentSizeFitterEvent___ctor (_GameCore_Scripts_UI_CustomElements_ContentSizeFitterEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.ContentSizeFitterEvent$$.ctor
   void _GameCore_Scripts_UI_CustomElements_ContentSizeFitterEvent___ctor
   (_GameCore_Scripts_UI_CustomElements_ContentSizeFitterEvent_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_CustomElements_ContentSizeFitterEvent___ctor_28fea50(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar4 = PTR_DAT_0606f310;
  if ((bRam000000000646d7bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f310);
    bRam000000000646d7bb = 1;
  }
  uVar6 = *(undefined8 *)puVar4;
  *(undefined8 *)(param_1 + 0x28) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),0);
  puVar5 = PTR_DAT_060e0678;
  puVar4 = PTR_DAT_060e0670;
  if ((bRam0000000006481144 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060e0670,0);
    FUN_028c25b8(PTR_DAT_060e0678);
    bRam0000000006481144 = 1;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  System_Object___ctor_4ef61b4(param_1,0);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_Events_InvokableCallList___ctor_587ad10(uVar6,0);
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  UnityEngine_Events_PersistentCallGroup___ctor_587a4cc(uVar6,0);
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

