/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$.cctor
void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$.cctor
   void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary___cctor (const MethodInfo* method);
    */

void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary___cctor_294f724(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  puVar8 = PTR_DAT_06075070;
  puVar7 = PTR_DAT_06075068;
  puVar6 = PTR_DAT_06075060;
  puVar5 = PTR_DAT_06075058;
  puVar4 = PTR_DAT_06074f78;
                    /* try { // try from 02a4f728 to 02b4f72b has its CatchHandler @ 02a4f738 */
                    /* catch() { ... } // from try @ 02a4f728 with catch @ 02a4f738 */
  if ((bRam000000000646dab8 & 1) == 0) {
                    /* try { // try from 02a4f770 to 02b4f797 has its CatchHandler @ 02a4f7ac */
    FUN_028c25b8(PTR_DAT_06075070);
    FUN_028c25b8(PTR_DAT_06075060);
    FUN_028c25b8(PTR_DAT_06075058);
    FUN_028c25b8(PTR_DAT_06075068);
                    /* try { // try from 02a4f798 to 02b4f7a3 has its CatchHandler @ 02a4edd4 */
    FUN_028c25b8(PTR_DAT_06074f78);
                    /* try { // try from 02a4f7a4 to 02b4f7ab has its CatchHandler @ 02a4f7ac */
    bRam000000000646dab8 = 1;
  }
                    /* catch() { ... } // from try @ 02a4f770 with catch @ 02a4f7ac
                       catch() { ... } // from try @ 02a4f7a4 with catch @ 02a4f7ac */
  **(undefined4 **)(*(long *)puVar4 + 0xb8) = 1;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_ValueTuple_Color__object___object____ctor_465dc7c
            (uVar9,*(undefined8 *)puVar6);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
  *puVar10 = uVar9;
  thunk_FUN_028d9024(puVar10,uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object____ctor_4677430
            (uVar9,*(undefined8 *)puVar8);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
  *puVar10 = uVar9;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

