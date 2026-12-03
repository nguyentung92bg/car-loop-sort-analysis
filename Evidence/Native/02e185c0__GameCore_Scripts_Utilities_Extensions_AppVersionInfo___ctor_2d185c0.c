/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.AppVersionInfo$$.ctor
void _GameCore_Scripts_Utilities_Extensions_AppVersionInfo___ctor (_GameCore_Scripts_Utilities_Extensions_AppVersionInfo_o* __this, System_String_o* minVersion, System_String_o* maxVersion, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.AppVersionInfo$$.ctor
   void _GameCore_Scripts_Utilities_Extensions_AppVersionInfo___ctor
   (_GameCore_Scripts_Utilities_Extensions_AppVersionInfo_o* __this, System_String_o* minVersion,
   System_String_o* maxVersion, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_AppVersionInfo___ctor_2d185c0
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar6 = PTR_DAT_06089e28;
  puVar5 = PTR_DAT_06089e20;
                    /* try { // try from 02e185e4 to 02f185ef has its CatchHandler @ 02e1860c */
  if ((bRam000000000646fb8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089e28);
                    /* try { // try from 02e18604 to 02f18607 has its CatchHandler @ 02e18614 */
                    /* try { // try from 02e18608 to 02f1860b has its CatchHandler @ 02e18610 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e185e4 with catch @ 02e1860c
                       try { // try from 02e1860c to 02f1862f has its CatchHandler @ 02e18570 */
    FUN_028c25b8(PTR_DAT_06089e20);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18608 with catch @ 02e18610
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18604 with catch @ 02e18614
                        */
    bRam000000000646fb8a = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e185bc with catch @ 02e18618
                        */
  System_Object___ctor_4ef61b4(param_1,0);
  uVar7 = System_String__IsNullOrEmpty_4d38190(param_3,0);
                    /* try { // try from 02e18630 to 02f18647 has its CatchHandler @ 02e18710 */
  uVar2 = *(undefined8 *)puVar5;
  if ((uVar7 & 1) == 0) {
    uVar2 = param_3;
  }
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02e18648 to 02f186ff has its CatchHandler @ 02e18570 */
  _GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo___ctor_2d186a0(uVar8,param_2,uVar2);
  *(undefined8 *)(param_1 + 0x10) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  _GameCore_Scripts_Utilities_Extensions_PlatformVersionInfo___ctor_2d186a0(uVar8,param_2,uVar2);
  puVar9 = (undefined8 *)(param_1 + 0x18);
  *puVar9 = uVar8;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}

