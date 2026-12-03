/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$.ctor
void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___ctor (_GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o* __this, int32_t eventType, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$.ctor
   void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___ctor
   (_GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o* __this, int32_t eventType,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_Models_BaseEvent___ctor_295c1f0
               (long param_1,undefined4 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_060754e0;
                    /* try { // try from 02a5c204 to 02b5c20b has its CatchHandler @ 02a5c248 */
  if ((bRam000000000646db25 & 1) == 0) {
                    /* try { // try from 02a5c220 to 02b5c223 has its CatchHandler @ 02a5c27c */
                    /* try { // try from 02a5c224 to 02b5c227 has its CatchHandler @ 02a5c338 */
    FUN_028c25b8(PTR_DAT_060754e0);
                    /* try { // try from 02a5c228 to 02b5c22b has its CatchHandler @ 02a5c274 */
                    /* try { // try from 02a5c22c to 02b5c22f has its CatchHandler @ 02a5c26c */
    bRam000000000646db25 = 1;
  }
                    /* try { // try from 02a5c230 to 02b5c233 has its CatchHandler @ 02a5c264 */
                    /* try { // try from 02a5c234 to 02b5c237 has its CatchHandler @ 02a5c25c */
                    /* try { // try from 02a5c238 to 02b5c23b has its CatchHandler @ 02a5c254 */
  System_Object___ctor_4ef61b4(param_1,0);
                    /* try { // try from 02a5c23c to 02b5c243 has its CatchHandler @ 02a5c328 */
  *(undefined4 *)(param_1 + 0x10) = param_2;
                    /* catch() { ... } // from try @ 02a5bfd0 with catch @ 02a5c244
                       try { // try from 02a5c244 to 02b5c29f has its CatchHandler @ 02a5bf08 */
                    /* catch() { ... } // from try @ 02a5c204 with catch @ 02a5c248 */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a5c170 with catch @ 02a5c24c */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a5c164 with catch @ 02a5c250 */
                    /* catch() { ... } // from try @ 02a5c238 with catch @ 02a5c254 */
  uVar5 = _GameCore_Scripts_EventTracking_Services_Models_BaseEvent__CreateDataObject_295c438
                    (param_3);
                    /* catch() { ... } // from try @ 02a5c0e0 with catch @ 02a5c258 */
  puVar6 = (undefined8 *)(param_1 + 0x18);
  *puVar6 = uVar5;
                    /* catch() { ... } // from try @ 02a5c234 with catch @ 02a5c25c */
                    /* catch() { ... } // from try @ 02a5c0b4 with catch @ 02a5c260 */
                    /* catch() { ... } // from try @ 02a5c230 with catch @ 02a5c264 */
                    /* catch() { ... } // from try @ 02a5c070 with catch @ 02a5c268 */
                    /* catch() { ... } // from try @ 02a5c22c with catch @ 02a5c26c */
                    /* catch() { ... } // from try @ 02a5c034 with catch @ 02a5c270 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

