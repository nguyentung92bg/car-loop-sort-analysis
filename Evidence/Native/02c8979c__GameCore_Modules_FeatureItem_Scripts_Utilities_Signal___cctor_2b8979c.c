/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Utilities.Signal$$.cctor
void _GameCore_Modules_FeatureItem_Scripts_Utilities_Signal___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Utilities.Signal$$.cctor
   void _GameCore_Modules_FeatureItem_Scripts_Utilities_Signal___cctor (const MethodInfo* method);
    */

void _GameCore_Modules_FeatureItem_Scripts_Utilities_Signal___cctor_2b8979c(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  puVar5 = PTR_DAT_06080638;
  if ((bRam000000000646ee17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06080640);
    FUN_028c25b8(PTR_DAT_06080648);
                    /* try { // try from 02c897e8 to 02d897ef has its CatchHandler @ 02c898ac */
    FUN_028c25b8(PTR_DAT_06080650);
    FUN_028c25b8(PTR_DAT_06080638);
                    /* try { // try from 02c89800 to 02d8980b has its CatchHandler @ 02c898a8 */
    bRam000000000646ee17 = 1;
  }
  puVar8 = PTR_DAT_06080650;
  puVar7 = PTR_DAT_06080648;
  puVar6 = PTR_DAT_06080640;
  puVar4 = PTR_DAT_0606d930;
  lVar9 = *(long *)puVar5;
                    /* try { // try from 02c89820 to 02d8982b has its CatchHandler @ 02c898f0 */
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar5;
  }
                    /* try { // try from 02c89840 to 02d89847 has its CatchHandler @ 02c898a4 */
  uVar12 = **(undefined8 **)(lVar9 + 0xb8);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c89858 to 02d89863 has its CatchHandler @ 02c898a0 */
  System_Action_object____ctor_3688f8c(uVar10,uVar12,*(undefined8 *)puVar7,0);
                    /* try { // try from 02c89868 to 02d8986b has its CatchHandler @ 02c89940 */
  **(undefined8 **)(*(long *)puVar6 + 0xb8) = uVar10;
                    /* try { // try from 02c8986c to 02d8986f has its CatchHandler @ 02c89950 */
                    /* try { // try from 02c89870 to 02d89873 has its CatchHandler @ 02c89930 */
                    /* try { // try from 02c89874 to 02d89877 has its CatchHandler @ 02c89918 */
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar6 + 0xb8),uVar10);
                    /* try { // try from 02c89878 to 02d8987b has its CatchHandler @ 02c89948 */
                    /* try { // try from 02c8987c to 02d8987f has its CatchHandler @ 02c89944 */
                    /* try { // try from 02c89880 to 02d89883 has its CatchHandler @ 02c89908 */
                    /* try { // try from 02c89884 to 02d89887 has its CatchHandler @ 02c89904 */
  uVar12 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
                    /* try { // try from 02c89888 to 02d8988b has its CatchHandler @ 02c89920 */
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c8988c to 02d8988f has its CatchHandler @ 02c8991c */
                    /* try { // try from 02c89890 to 02d89893 has its CatchHandler @ 02c89934 */
                    /* try { // try from 02c89894 to 02d89897 has its CatchHandler @ 02c898e8 */
                    /* try { // try from 02c89898 to 02d8989b has its CatchHandler @ 02c89914 */
                    /* try { // try from 02c8989c to 02d8989f has its CatchHandler @ 02c898e4 */
  System_Action_object____ctor_3688f8c(uVar10,uVar12,*(undefined8 *)puVar8,0);
                    /* catch() { ... } // from try @ 02c89858 with catch @ 02c898a0
                       try { // try from 02c898a0 to 02d8996b has its CatchHandler @ 02c88a9c */
                    /* catch() { ... } // from try @ 02c89840 with catch @ 02c898a4 */
                    /* catch() { ... } // from try @ 02c89800 with catch @ 02c898a8 */
                    /* catch() { ... } // from try @ 02c897e8 with catch @ 02c898ac */
                    /* catch() { ... } // from try @ 02c88ca0 with catch @ 02c898b0 */
                    /* catch() { ... } // from try @ 02c89270 with catch @ 02c898b4 */
  puVar11 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
  *puVar11 = uVar10;
                    /* catch() { ... } // from try @ 02c89258 with catch @ 02c898b8 */
                    /* catch() { ... } // from try @ 02c8917c with catch @ 02c898bc */
                    /* catch() { ... } // from try @ 02c89164 with catch @ 02c898c0 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

