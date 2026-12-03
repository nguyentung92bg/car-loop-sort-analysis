/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$.cctor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$.cctor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI___cctor_2bc79c8(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_06081d30;
  puVar5 = PTR_DAT_06081d28;
  puVar4 = PTR_DAT_0607be30;
                    /* try { // try from 02cc79f4 to 02dc7a03 has its CatchHandler @ 02cc7e60 */
  if ((bRam000000000646f04d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081d30);
                    /* try { // try from 02cc7a08 to 02dc7a17 has its CatchHandler @ 02cc7e5c */
    FUN_028c25b8(PTR_DAT_06081d28);
                    /* try { // try from 02cc7a18 to 02dc7a1f has its CatchHandler @ 02cc7e58 */
    FUN_028c25b8(PTR_DAT_0607be30);
    bRam000000000646f04d = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_Color__object____ctor_46860f8(uVar7,*(undefined8 *)puVar6);
                    /* try { // try from 02cc7a3c to 02dc7a3f has its CatchHandler @ 02cc7e04 */
                    /* try { // try from 02cc7a44 to 02dc7a4f has its CatchHandler @ 02cc7e54 */
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

