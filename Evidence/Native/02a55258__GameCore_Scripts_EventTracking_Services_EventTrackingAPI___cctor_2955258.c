/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$.cctor
void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$.cctor
   void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI___cctor (const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI___cctor_2955258(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  
  puVar5 = PTR_DAT_06075238;
                    /* try { // try from 02a55258 to 02b5525b has its CatchHandler @ 02a55320 */
  puVar4 = PTR_DAT_060730d0;
                    /* try { // try from 02a5525c to 02b55267 has its CatchHandler @ 02a55538 */
                    /* try { // try from 02a55268 to 02b5526f has its CatchHandler @ 02a553f4 */
                    /* try { // try from 02a55270 to 02b55277 has its CatchHandler @ 02a55334 */
                    /* try { // try from 02a55278 to 02b5527f has its CatchHandler @ 02a553f0 */
  if ((bRam000000000646daec & 1) == 0) {
                    /* try { // try from 02a55280 to 02b55287 has its CatchHandler @ 02a55330 */
    FUN_028c25b8(PTR_DAT_06075238);
                    /* try { // try from 02a55288 to 02b5528b has its CatchHandler @ 02a5533c */
                    /* try { // try from 02a5528c to 02b55293 has its CatchHandler @ 02a55400 */
    FUN_028c25b8(PTR_DAT_060730d0);
                    /* try { // try from 02a55294 to 02b5529f has its CatchHandler @ 02a55538 */
    bRam000000000646daec = 1;
  }
                    /* try { // try from 02a552a0 to 02b552ab has its CatchHandler @ 02a553f4 */
  **(undefined1 **)(*(long *)puVar5 + 0xb8) = 1;
                    /* try { // try from 02a552ac to 02b552b3 has its CatchHandler @ 02a55338 */
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02a552b4 to 02b552bb has its CatchHandler @ 02a55340 */
                    /* try { // try from 02a552bc to 02b552c7 has its CatchHandler @ 02a553f0 */
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar6,0);
  if (lVar6 != 0) {
                    /* try { // try from 02a552c8 to 02b552cf has its CatchHandler @ 02a55328 */
                    /* try { // try from 02a552d0 to 02b552d3 has its CatchHandler @ 02a55340 */
    Newtonsoft_Json_JsonSerializerSettings__set_DefaultValueHandling_4f44ca0(lVar6,1,0);
                    /* try { // try from 02a552d4 to 02b552df has its CatchHandler @ 02a5533c */
                    /* try { // try from 02a552e0 to 02b552eb has its CatchHandler @ 02a55400 */
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar6,1,0);
                    /* try { // try from 02a552ec to 02b552f7 has its CatchHandler @ 02a55338 */
    Newtonsoft_Json_JsonSerializerSettings__set_DateFormatHandling_4f44e20(lVar6,0,0);
                    /* try { // try from 02a552f8 to 02b55303 has its CatchHandler @ 02a55340 */
    plVar7 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar7 = lVar6;
                    /* catch() { ... } // from try @ 02a55014 with catch @ 02a55304
                       try { // try from 02a55304 to 02b5535f has its CatchHandler @ 02a54cac */
                    /* catch() { ... } // from try @ 02a54f44 with catch @ 02a55308 */
                    /* catch() { ... } // from try @ 02a54f30 with catch @ 02a5530c */
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a54ee4 with catch @ 02a55310 */
  FUN_028c284c();
}

