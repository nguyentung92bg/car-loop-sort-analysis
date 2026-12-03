/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$<SyncEventStatusAsync>b__69_0
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___SyncEventStatusAsync_b__69_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$<SyncEventStatusAsync>b__69_0
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___SyncEventStatusAsync_b__69_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___SyncEventStatusAsync_b__69_0_2b34020
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646eafa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071038);
    bRam000000000646eafa = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) == 0) {
    return false;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(lVar4 + 0x38) != '\0') {
    return (*(uint *)(lVar4 + 0x28) & 0xfffffffe) == 2;
  }
  return false;
}

