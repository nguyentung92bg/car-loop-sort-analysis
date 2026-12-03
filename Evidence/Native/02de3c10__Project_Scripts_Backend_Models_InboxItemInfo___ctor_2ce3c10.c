/* IL2CPP: _Project.Scripts.Backend.Models.InboxItemInfo$$.ctor
void _Project_Scripts_Backend_Models_InboxItemInfo___ctor (_Project_Scripts_Backend_Models_InboxItemInfo_o* __this, ElephantSocial_Inbox_Model_InboxItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.InboxItemInfo$$.ctor
   void _Project_Scripts_Backend_Models_InboxItemInfo___ctor
   (_Project_Scripts_Backend_Models_InboxItemInfo_o* __this, ElephantSocial_Inbox_Model_InboxItem_o*
   item, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_InboxItemInfo___ctor_2ce3c10(long param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  ElephantSocial_Inbox_Model_InboxItem___ctor_2c3a234(param_1,0);
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    thunk_FUN_028d9024();
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    thunk_FUN_028d9024();
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    thunk_FUN_028d9024();
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
    thunk_FUN_028d9024();
    puVar4 = (undefined8 *)(param_1 + 0x58);
    *puVar4 = *(undefined8 *)(param_2 + 0x58);
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

