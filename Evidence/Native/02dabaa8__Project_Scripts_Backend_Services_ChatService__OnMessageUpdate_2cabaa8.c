/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnMessageUpdate
void _Project_Scripts_Backend_Services_ChatService__OnMessageUpdate (_Project_Scripts_Backend_Services_ChatService_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnMessageUpdate
   void _Project_Scripts_Backend_Services_ChatService__OnMessageUpdate
   (_Project_Scripts_Backend_Services_ChatService_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__OnMessageUpdate_2cabaa8
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_06087e60;
  if ((bRam000000000646f854 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798e0);
    FUN_028c25b8(PTR_DAT_06084c68);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_06087e68);
    FUN_028c25b8(PTR_DAT_06087e60);
    bRam000000000646f854 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  auVar8 = System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_06087e68;
  puVar1 = PTR_DAT_060798c0;
  if (lVar4 != 0) {
    puVar6 = (undefined8 *)(lVar4 + 0x10);
    *puVar6 = param_2;
    thunk_FUN_028d9024(puVar6,param_2);
    lVar7 = *(long *)(param_1 + 0x20);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    auVar8 = System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar7 != 0) {
      uVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar7,uVar5,*(undefined8 *)PTR_DAT_060798e0);
      if (uVar3 != 0xffffffff) {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = CONCAT44(0,uVar3);
        auVar8 = auVar8 << 0x40;
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_02dabc00;
        System_Collections_Generic_List_object___set_Item_35b3574
                  (*(long *)(param_1 + 0x20),CONCAT44(0,uVar3),*puVar6,
                   *(undefined8 *)PTR_DAT_06084c68);
      }
      _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc(param_1);
      lVar4 = *(long *)(param_1 + 0x40);
      if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dabbe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),*puVar6,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
      return;
    }
  }
LAB_02dabc00:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(auVar8._0_8_,auVar8._8_8_);
}

