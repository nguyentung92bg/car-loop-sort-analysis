/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_CardCollection
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_CardCollection
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646f818 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646f818 = 1;
  }
  puVar1 = PTR_DAT_06072460;
  plVar3 = (long *)(param_1 + 0x10);
  lVar4 = *plVar3;
  if (lVar4 == 0) {
    uVar5 = **(undefined8 **)(*(long *)PTR_DAT_06072460 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    lVar4 = 0;
    if ((uVar2 & 1) != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06072778);
    }
    *plVar3 = lVar4;
    thunk_FUN_028d9024(plVar3,lVar4);
  }
  return lVar4;
}

