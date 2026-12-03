/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$CreateWebRequest
UnityEngine_Networking_UnityWebRequest_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__CreateWebRequest (System_String_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$CreateWebRequest
   UnityEngine_Networking_UnityWebRequest_o*
   _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__CreateWebRequest (System_String_o*
   data, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__CreateWebRequest_2954f14
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  
  puVar2 = PTR_DAT_06075238;
                    /* try { // try from 02a54f30 to 02b54f3b has its CatchHandler @ 02a5530c */
  if ((bRam000000000646daea & 1) == 0) {
                    /* try { // try from 02a54f44 to 02b54f4b has its CatchHandler @ 02a55308 */
    FUN_028c25b8(PTR_DAT_06075268);
    FUN_028c25b8(PTR_DAT_06075238);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a54f60 to 02b54fa3 has its CatchHandler @ 02a55340 */
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075270);
    FUN_028c25b8(PTR_DAT_06075278);
    FUN_028c25b8(PTR_DAT_06075280);
    FUN_028c25b8(PTR_DAT_06075288);
    FUN_028c25b8(PTR_DAT_06075290);
    FUN_028c25b8(PTR_DAT_06075298);
    FUN_028c25b8(PTR_DAT_060752a0);
    bRam000000000646daea = 1;
  }
  puVar3 = PTR_DAT_06075280;
  puVar1 = PTR_DAT_06075270;
                    /* try { // try from 02a54fdc to 02b55003 has its CatchHandler @ 02a55328 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_EndPointURL_2954aac();
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_Networking_UnityWebRequest___ctor_5aeeb00(lVar7,uVar6,*(undefined8 *)puVar3,0);
                    /* try { // try from 02a55014 to 02b55017 has its CatchHandler @ 02a55304 */
  uVar8 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  if ((uVar8 & 1) == 0) {
    plVar9 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
                    /* try { // try from 02a55028 to 02b5502f has its CatchHandler @ 02a55314 */
    if (plVar9 == (long *)0x0) goto LAB_02a551e4;
    uVar6 = (**(code **)(*plVar9 + 600))(plVar9,param_1,*(undefined8 *)(*plVar9 + 0x260));
                    /* try { // try from 02a55044 to 02b55067 has its CatchHandler @ 02a553f0 */
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075278);
    UnityEngine_Networking_UploadHandlerRaw___ctor_5af034c(uVar10,uVar6,0);
    if (lVar7 == 0) goto LAB_02a551e4;
    UnityEngine_Networking_UnityWebRequest__set_uploadHandler_5aeeeac(lVar7,uVar10,0);
  }
                    /* try { // try from 02a55080 to 02b550a7 has its CatchHandler @ 02a5533c */
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075268);
  UnityEngine_Networking_DownloadHandlerBuffer___ctor_5aee71c(uVar6,0);
  puVar4 = PTR_DAT_06075290;
  puVar3 = PTR_DAT_06075288;
  puVar1 = PTR_DAT_0606da70;
  if (lVar7 == 0) {
LAB_02a551e4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a550c0 to 02b55107 has its CatchHandler @ 02a55400 */
  UnityEngine_Networking_UnityWebRequest__set_downloadHandler_5aeeda0(lVar7,uVar6,0);
  UnityEngine_Networking_UnityWebRequest__SetRequestHeader_5aefa5c
            (lVar7,*(undefined8 *)puVar3,*(undefined8 *)puVar4,0);
  plVar9 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_060752a0;
  if (plVar9 == (long *)0x0) goto LAB_02a551e4;
  if (*(long *)PTR_DAT_060752a0 == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = thunk_FUN_0287a254(*(long *)PTR_DAT_060752a0,*(undefined8 *)(*plVar9 + 0x40));
    if (lVar11 == 0) goto LAB_02a551ec;
    lVar11 = *(long *)puVar1;
  }
  if ((int)plVar9[3] != 0) {
    plVar9[4] = lVar11;
    thunk_FUN_028d9024();
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar11 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Token_2954b08();
                    /* try { // try from 02a55140 to 02b55167 has its CatchHandler @ 02a55330 */
    if ((lVar11 != 0) &&
       (lVar12 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
LAB_02a551ec:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    puVar1 = PTR_DAT_06075298;
    puVar2 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar9 + 3)) {
      plVar9[5] = lVar11;
      thunk_FUN_028d9024(plVar9 + 5,lVar11);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar9,0)
      ;
                    /* try { // try from 02a551a4 to 02b551cb has its CatchHandler @ 02a55334 */
      UnityEngine_Networking_UnityWebRequest__SetRequestHeader_5aefa5c
                (lVar7,*(undefined8 *)puVar1,uVar6,0);
      uVar5 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_WebRequestTimeOut_2954b64
                        ();
      UnityEngine_Networking_UnityWebRequest__set_timeout_5aefef0(lVar7,uVar5,0);
                    /* try { // try from 02a551cc to 02b55257 has its CatchHandler @ 02a54cac */
      return lVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

