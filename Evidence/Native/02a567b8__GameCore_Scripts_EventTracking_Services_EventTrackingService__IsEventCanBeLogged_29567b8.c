/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$IsEventCanBeLogged
bool _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged (int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$IsEventCanBeLogged
   bool _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged (int32_t
   type, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged_29567b8
          (undefined4 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646db04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075360);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646db04 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar4 = *(undefined8 *)(lVar3 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar2 & 1) != 0) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if ((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x28), lVar3 == 0)) goto LAB_02a56890;
      lVar3 = *(long *)(lVar3 + 0x40);
      if ((lVar3 != 0) &&
         (uVar2 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                            (lVar3,param_1,*(undefined8 *)PTR_DAT_06075360), (uVar2 & 1) == 0)) {
        return 1;
                    /* try { // try from 02a56888 to 02b5694b has its CatchHandler @ 02a56888
                       catch() { ... } // from try @ 02a56888 with catch @ 02a56888
                       catch() { ... } // from try @ 02a569cc with catch @ 02a56888
                       catch() { ... } // from try @ 02a56a60 with catch @ 02a56888
                       catch() { ... } // from try @ 02a56af0 with catch @ 02a56888 */
      }
    }
    return 0;
  }
LAB_02a56890:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

