/* IL2CPP: _GameCore.Scripts.Utilities.EnumTag.EnumTagAttribute$$.ctor
void _GameCore_Scripts_Utilities_EnumTag_EnumTagAttribute___ctor (_GameCore_Scripts_Utilities_EnumTag_EnumTagAttribute_o* __this, System_String_o* name, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.EnumTag.EnumTagAttribute$$.ctor
   void _GameCore_Scripts_Utilities_EnumTag_EnumTagAttribute___ctor
   (_GameCore_Scripts_Utilities_EnumTag_EnumTagAttribute_o* __this, System_String_o* name, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_EnumTag_EnumTagAttribute___ctor_2d186ec
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02e18700 to 02f1870f has its CatchHandler @ 02e18710 */
  System_Attribute___ctor_4edb298(param_1,0);
  puVar4 = (undefined8 *)(param_1 + 0x10);
  *puVar4 = param_2;
                    /* catch() { ... } // from try @ 02e18630 with catch @ 02e18710
                       catch() { ... } // from try @ 02e18700 with catch @ 02e18710 */
                    /* try { // try from 02e18714 to 02f18717 has its CatchHandler @ 02e18720 */
                    /* try { // try from 02e18718 to 02f18723 has its CatchHandler @ 02e18570 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

