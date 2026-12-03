/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$.cctor
void _Project_Scripts_Gameplay_Controllers_CameraController___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$.cctor
   void _Project_Scripts_Gameplay_Controllers_CameraController___cctor (const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_CameraController___cctor_2a1a968(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar7 = PTR_DAT_06079c40;
  puVar6 = PTR_DAT_06079c38;
  puVar5 = PTR_DAT_06079be8;
                    /* try { // try from 02b1a968 to 02c1a96b has its CatchHandler @ 02b1ace8 */
  puVar4 = PTR_DAT_06070208;
                    /* try { // try from 02b1a970 to 02c1a977 has its CatchHandler @ 02b1acdc */
  if ((bRam000000000646e1f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079be8);
    FUN_028c25b8(PTR_DAT_06079c40);
                    /* try { // try from 02b1a9b8 to 02c1a9df has its CatchHandler @ 02b1acf4 */
    FUN_028c25b8(PTR_DAT_06079c38);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646e1f2 = 1;
  }
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar7);
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = uVar8;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar5 + 0xb8),uVar8);
  uVar8 = FUN_028c269c(*(undefined8 *)puVar4,4);
                    /* try { // try from 02b1aa18 to 02c1aa3f has its CatchHandler @ 02b1abc0 */
  puVar9 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
  *puVar9 = uVar8;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

