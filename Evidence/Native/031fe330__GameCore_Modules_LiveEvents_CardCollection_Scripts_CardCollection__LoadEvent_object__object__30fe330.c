/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_30FE330* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LoadEvent<object,
   object>
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, Il2CppObject*
   data, Il2CppObject* uiController, const MethodInfo_30FE330* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LoadEvent_object__object__30fe330
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    uVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((uVar1 & 0xfffffffe) == 2) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__InitializeCollection_2b3132c
                (param_1,0);
    }
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar2 != 0) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LoadStylizedContent_2b310a0
                (param_1,0);
      auStack_28[0] =
           _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SyncEventStatusAsync_2b3010c
                     (param_1,0);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

