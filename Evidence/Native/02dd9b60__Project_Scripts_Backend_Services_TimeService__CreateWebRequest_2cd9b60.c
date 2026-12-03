/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$CreateWebRequest
UnityEngine_Networking_UnityWebRequest_o* _Project_Scripts_Backend_Services_TimeService__CreateWebRequest (int32_t timeOut, System_ValueTuple_string__string__array* customHeaders, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$CreateWebRequest
   UnityEngine_Networking_UnityWebRequest_o*
   _Project_Scripts_Backend_Services_TimeService__CreateWebRequest (int32_t timeOut,
   System_ValueTuple_string__string__array* customHeaders, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TimeService__CreateWebRequest_2cd9b60(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar3 = PTR_DAT_06088d68;
  puVar2 = PTR_DAT_06075270;
  puVar1 = PTR_DAT_06075268;
  if ((bRam000000000646f99e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075268);
    FUN_028c25b8(PTR_DAT_06075270);
    FUN_028c25b8(PTR_DAT_06088d68);
    FUN_028c25b8(PTR_DAT_06075288);
    FUN_028c25b8(PTR_DAT_06075290);
                    /* try { // try from 02dd9bd0 to 02ed9c4f has its CatchHandler @ 02dd95b4 */
    bRam000000000646f99e = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  UnityEngine_Networking_UnityWebRequest___ctor_5aeea14(lVar4,*(undefined8 *)puVar3,0);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_Networking_DownloadHandlerBuffer___ctor_5aee71c(uVar5,0);
  puVar2 = PTR_DAT_06075290;
  puVar1 = PTR_DAT_06075288;
  if (lVar4 != 0) {
    UnityEngine_Networking_UnityWebRequest__set_downloadHandler_5aeeda0(lVar4,uVar5,0);
    UnityEngine_Networking_UnityWebRequest__SetRequestHeader_5aefa5c
              (lVar4,*(undefined8 *)puVar1,*(undefined8 *)puVar2,0);
    UnityEngine_Networking_UnityWebRequest__set_timeout_5aefef0(lVar4,param_1,0);
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

