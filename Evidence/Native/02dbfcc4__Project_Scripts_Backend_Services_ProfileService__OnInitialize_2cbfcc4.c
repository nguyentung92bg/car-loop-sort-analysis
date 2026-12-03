/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$OnInitialize
void _Project_Scripts_Backend_Services_ProfileService__OnInitialize (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$OnInitialize
   void _Project_Scripts_Backend_Services_ProfileService__OnInitialize
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ProfileService__OnInitialize_2cbfcc4(long param_1)

{
  long lVar1;
  undefined1 auStack_18 [8];
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  auStack_18[0] = _Project_Scripts_Backend_Services_ProfileService__SyncProfile_2cbfd14();
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
  *(undefined1 *)(param_1 + 0x11) = 0;
  lVar1 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4();
  if (lVar1 != 0) {
    _Project_Scripts_Data_LocalData__set_SocialId_2c9e344(*(undefined8 *)(lVar1 + 0x20),0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

