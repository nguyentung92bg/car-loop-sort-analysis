/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$<GetMetaData>g__GetEventId|8_0
System_String_o* _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___GetMetaData_g__GetEventId_8_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$<GetMetaData>g__GetEventId|8_0
   System_String_o*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___GetMetaData_g__GetEventId_8_0
   (const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___GetMetaData_g__GetEventId_8_0_295b46c
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646db17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060754f8);
                    /* try { // try from 02a5b4a8 to 02b5b4af has its CatchHandler @ 02a5b4f4 */
    bRam000000000646db17 = 1;
  }
  puVar2 = PTR_DAT_060754f8;
  auStack_30 = System_Guid__NewGuid_4eaade0(0);
                    /* try { // try from 02a5b4c4 to 02b5b4c7 has its CatchHandler @ 02a5b538 */
                    /* try { // try from 02a5b4c8 to 02b5b4cb has its CatchHandler @ 02a5b5fc */
  uVar3 = System_Guid__ToString_4eacd68(auStack_30,0);
                    /* try { // try from 02a5b4cc to 02b5b4cf has its CatchHandler @ 02a5b530 */
                    /* try { // try from 02a5b4d0 to 02b5b4d3 has its CatchHandler @ 02a5b528 */
                    /* try { // try from 02a5b4d4 to 02b5b4d7 has its CatchHandler @ 02a5b520 */
                    /* try { // try from 02a5b4d8 to 02b5b4db has its CatchHandler @ 02a5b518 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a5b4dc to 02b5b4df has its CatchHandler @ 02a5b510 */
                    /* try { // try from 02a5b4e0 to 02b5b4e3 has its CatchHandler @ 02a5b508 */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02a5b4e4 to 02b5b4e7 has its CatchHandler @ 02a5b500 */
                    /* try { // try from 02a5b4e8 to 02b5b4ef has its CatchHandler @ 02a5b5e4 */
                    /* catch() { ... } // from try @ 02a5b1fc with catch @ 02a5b4f0
                       try { // try from 02a5b4f0 to 02b5b55b has its CatchHandler @ 02a5b134 */
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar2,uVar3,0);
                    /* catch() { ... } // from try @ 02a5b4a8 with catch @ 02a5b4f4 */
                    /* catch() { ... } // from try @ 02a5b414 with catch @ 02a5b4f8 */
                    /* catch() { ... } // from try @ 02a5b408 with catch @ 02a5b4fc */
                    /* catch() { ... } // from try @ 02a5b4e4 with catch @ 02a5b500 */
                    /* catch() { ... } // from try @ 02a5b384 with catch @ 02a5b504 */
  return uVar3;
}

