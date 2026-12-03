/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RemoveMessageLocally
void _Project_Scripts_Backend_Services_ChatService__RemoveMessageLocally (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* messageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RemoveMessageLocally
   void _Project_Scripts_Backend_Services_ChatService__RemoveMessageLocally
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* messageId, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__RemoveMessageLocally_2cacfec
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06087f00;
  if ((bRam000000000646f865 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798e0);
    FUN_028c25b8(PTR_DAT_06084ca0);
    FUN_028c25b8(PTR_DAT_060798f0);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_06087f08);
    FUN_028c25b8(PTR_DAT_06087f00);
    bRam000000000646f865 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_06087f08;
  puVar1 = PTR_DAT_060798c0;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x20);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar6,uVar5,*(undefined8 *)PTR_DAT_060798e0);
      if (iVar3 == -1) {
        return;
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x20),iVar3,*(undefined8 *)PTR_DAT_060798f0);
        if (*(long *)(param_1 + 0x20) != 0) {
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (*(long *)(param_1 + 0x20),iVar3,*(undefined8 *)PTR_DAT_06084ca0);
          _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc
                    (param_1);
          lVar4 = *(long *)(param_1 + 0x48);
          if (lVar4 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x02dad150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar4 + 0x18))
                    (*(undefined8 *)(lVar4 + 0x40),uVar5,*(undefined8 *)(lVar4 + 0x28));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

