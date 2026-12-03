/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$InitializeReceiving
void _Project_Scripts_Backend_Services_CardCollectionService__InitializeReceiving (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$InitializeReceiving
   void _Project_Scripts_Backend_Services_CardCollectionService__InitializeReceiving
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__InitializeReceiving_2ca36e0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_38 [8];
  
  if ((bRam000000000646f81c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2e0);
    FUN_028c25b8(PTR_DAT_06087a68);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f81c = 1;
  }
                    /* try { // try from 02da3738 to 02ea3937 has its CatchHandler @ 02da3738
                       catch() { ... } // from try @ 02da3738 with catch @ 02da3738
                       catch() { ... } // from try @ 02da3b44 with catch @ 02da3738
                       catch() { ... } // from try @ 02da3b8c with catch @ 02da3738
                       catch() { ... } // from try @ 02da3c60 with catch @ 02da3738
                       catch() { ... } // from try @ 02da3d30 with catch @ 02da3738 */
  if (*(char *)(param_1 + 0x19) == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 1;
    puVar1 = PTR_DAT_060727c8;
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
       puVar1 = PTR_DAT_0607d2e0, lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar5 = (long *)(lVar2 + 0x20);
    lVar2 = *plVar5;
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d2e0);
    System_Action_Int32Enum____ctor_3688300(uVar3,param_1,*(undefined8 *)PTR_DAT_06087a68,0);
    lVar2 = System_Delegate__Combine_4ef94a4(lVar2,uVar3,0);
    if (lVar2 == 0) {
      lVar4 = 0;
      *plVar5 = 0;
    }
    else {
      uVar3 = *(undefined8 *)puVar1;
      lVar4 = thunk_FUN_0287a254(lVar2,uVar3);
      if (lVar4 == 0) {
LAB_02da382c:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,uVar3);
      }
      *plVar5 = lVar4;
      uVar3 = *(undefined8 *)puVar1;
      lVar4 = thunk_FUN_0287a254(lVar2,uVar3);
      if (lVar4 == 0) goto LAB_02da382c;
    }
    thunk_FUN_028d9024(plVar5,lVar4);
    auStack_38[0] =
         _Project_Scripts_Backend_Services_CardCollectionService__FetchOnceReadyAsync_2ca4ce4
                   (param_1);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
  }
  return;
}

