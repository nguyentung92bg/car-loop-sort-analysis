/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$UpdateRespondableMessageCount
void _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$UpdateRespondableMessageCount
   void _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646f86a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087bf0);
    FUN_028c25b8(PTR_DAT_06087db0);
    FUN_028c25b8(PTR_DAT_06087db8);
    FUN_028c25b8(PTR_DAT_06087dc0);
    FUN_028c25b8(PTR_DAT_06087dc8);
    bRam000000000646f86a = 1;
  }
  puVar3 = PTR_DAT_06087db8;
  puVar2 = PTR_DAT_06087db0;
  puVar1 = PTR_DAT_06087bf0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06087dc8);
    iVar8 = 0;
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_58,*(undefined8 *)puVar3), uVar4 = uStack_48, (uVar6 & 1) != 0
          ) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _Project_Scripts_Backend_Services_ChatService__IsMessageRespondable_2cad960(uVar4);
      iVar8 = iVar8 + (uVar5 & 1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_58,*(undefined8 *)puVar2);
    if (iVar8 != *(int *)(param_1 + 0x68)) {
      lVar7 = *(long *)(param_1 + 0x60);
      *(int *)(param_1 + 0x68) = iVar8;
      if (lVar7 != 0) {
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),iVar8,*(undefined8 *)(lVar7 + 0x28));
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

