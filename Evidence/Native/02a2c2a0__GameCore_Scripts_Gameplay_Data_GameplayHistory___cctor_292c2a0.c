/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$.cctor
void _GameCore_Scripts_Gameplay_Data_GameplayHistory___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$.cctor
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory___cctor_292c2a0(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_060730d0;
                    /* try { // try from 02a2c2ac to 02b2c2b7 has its CatchHandler @ 02a2c314 */
  if ((bRam000000000646d973 & 1) == 0) {
                    /* try { // try from 02a2c2c0 to 02b2c2c7 has its CatchHandler @ 02a2c30c */
    FUN_028c25b8(PTR_DAT_06071148);
                    /* try { // try from 02a2c2c8 to 02b2c32f has its CatchHandler @ 02a2c1fc */
    FUN_028c25b8(PTR_DAT_060730d0);
    bRam000000000646d973 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar5,0);
  puVar4 = PTR_DAT_06071148;
  if (lVar5 != 0) {
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar5,1,0);
                    /* catch() { ... } // from try @ 02a2c2c0 with catch @ 02a2c30c */
                    /* catch() { ... } // from try @ 02a2c238 with catch @ 02a2c310 */
                    /* catch() { ... } // from try @ 02a2c2ac with catch @ 02a2c314 */
    Newtonsoft_Json_JsonSerializerSettings__set_DefaultValueHandling_4f44ca0(lVar5,1,0);
    **(long **)(*(long *)puVar4 + 0xb8) = lVar5;
                    /* catch() { ... } // from try @ 02a2c3f8 with catch @ 02a2c330 */
    uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

