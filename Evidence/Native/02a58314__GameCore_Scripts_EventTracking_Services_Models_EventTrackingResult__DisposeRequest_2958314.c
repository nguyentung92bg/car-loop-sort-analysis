/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.EventTrackingResult$$DisposeRequest
void _GameCore_Scripts_EventTracking_Services_Models_EventTrackingResult__DisposeRequest (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingResult_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.EventTrackingResult$$DisposeRequest
   void _GameCore_Scripts_EventTracking_Services_Models_EventTrackingResult__DisposeRequest
   (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingResult_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_Models_EventTrackingResult__DisposeRequest_2958314
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_06070fc8;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
    return;
  }
  if ((bRam0000000006484460 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fc8,0);
    bRam0000000006484460 = 1;
  }
  UnityEngine_Networking_UnityWebRequest__DisposeHandlers_5aef054(lVar3);
  UnityEngine_Networking_UnityWebRequest__InternalDestroy_5aee8ec(lVar3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam00000000064792ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fc8,0);
    bRam00000000064792ba = 1;
  }
  if (lVar3 != 0) {
    if (*(int *)(*(long *)PTR_DAT_06070fc8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar3 != 0) {
      FUN_0284296c(auStack_28,0x64869a0);
      uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
      lStack_b0 = lVar3;
      FUN_028d22ac(auStack_70,0x64869f0,&uStack_b8);
      uStack_78 = 0;
      uStack_b8 = 0x64869f0;
      lStack_b0 = lRam0000000006486a30;
      lStack_a8 = lRam0000000006486a38;
      lStack_a0 = lRam0000000006486a38;
      lStack_98 = 0;
      lStack_90 = lRam0000000006486a30;
      lStack_88 = lRam0000000006486a38;
      lStack_80 = lRam0000000006486a38;
      FUN_028d14d0(&uStack_b8);
      if ((((lStack_68 == lStack_b0) && (lStack_60 == lStack_a8)) && (lStack_58 == lStack_a0)) &&
         ((lStack_58 == lStack_60 || (lStack_50 == lStack_98)))) {
        FUN_028d93bc(lVar3,0,0,&uStack_b8,&stack0xffffffffffffffe8);
      }
      else {
        *(undefined1 *)(lStack_50 + 0x18) = 0;
      }
      FUN_0283bb94(auStack_28);
      return;
    }
    uVar2 = FUN_0288746c(&UNK_012a7056);
                    /* WARNING: Subroutine does not return */
    FUN_02886900(uVar2,0);
  }
  thunk_FUN_0284d920(PTR_DAT_060852a8);
  uVar2 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_0608d158);
  System_ArgumentNullException___ctor_4e2348c(uVar2,uVar4,0);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060acf20);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,uVar4);
}

