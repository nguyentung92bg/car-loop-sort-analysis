/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$StoreFetchedEventStatus
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__StoreFetchedEventStatus (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$StoreFetchedEventStatus
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__StoreFetchedEventStatus
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__StoreFetchedEventStatus_2b301ac
          (long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000646eb00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e828);
    FUN_028c25b8(PTR_DAT_0607e830);
                    /* try { // try from 02c301f0 to 02d30277 has its CatchHandler @ 02c30e38 */
    FUN_028c25b8(PTR_DAT_0607e700);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eb00 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                    (param_1);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    uVar4 = *(undefined8 *)(param_1 + 0x70);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x20);
      if (lVar2 == 0) goto LAB_02c302d4;
      if ((*(char *)(lVar2 + 0x84) == '\0') || (iVar1 != *(int *)(lVar2 + 0x88))) {
                    /* try { // try from 02c3027c to 02d30283 has its CatchHandler @ 02c30ddc */
        uStack_28 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,iVar1,*(undefined8 *)PTR_DAT_0607e830);
        *(undefined8 *)(lVar2 + 0x84) = uStack_28;
        if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) goto LAB_02c302d4;
                    /* try { // try from 02c302b4 to 02d302d3 has its CatchHandler @ 02c30e04 */
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                  (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0);
      }
      uVar4 = 1;
    }
    return uVar4;
  }
LAB_02c302d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

