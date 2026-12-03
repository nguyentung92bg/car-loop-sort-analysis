/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$AdvanceHistoryCursor
void _Project_Scripts_Backend_Services_ChatService__AdvanceHistoryCursor (_Project_Scripts_Backend_Services_ChatService_o* __this, System_Collections_Generic_List_MessageContentPayload__o* rawPayloads, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$AdvanceHistoryCursor
   void _Project_Scripts_Backend_Services_ChatService__AdvanceHistoryCursor
   (_Project_Scripts_Backend_Services_ChatService_o* __this,
   System_Collections_Generic_List_MessageContentPayload__o* rawPayloads, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_ChatService__AdvanceHistoryCursor_2cac974
               (long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646f85f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087ec0);
    FUN_028c25b8(PTR_DAT_06087ec8);
    FUN_028c25b8(PTR_DAT_06087ed0);
    FUN_028c25b8(PTR_DAT_06087ed8);
    bRam000000000646f85f = 1;
  }
  puVar3 = PTR_DAT_06087ec8;
  puVar2 = PTR_DAT_06087ec0;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (param_2 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,param_2,*(undefined8 *)PTR_DAT_06087ed8);
    puVar1 = (undefined8 *)(param_1 + 0x28);
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_50,*(undefined8 *)puVar3), lVar4 = lStack_40, (uVar6 & 1) != 0
          ) {
      if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lStack_40 + 0x10),0);
      if (((uVar6 & 1) == 0) &&
         ((uVar6 = System_String__IsNullOrEmpty_4d38190(*puVar1,0), (uVar6 & 1) != 0 ||
          (iVar5 = System_String__Compare_4d3671c(*(undefined8 *)(lVar4 + 0x10),*puVar1,4,0),
          iVar5 < 0)))) {
        *puVar1 = *(undefined8 *)(lVar4 + 0x10);
        thunk_FUN_028d9024(puVar1);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)puVar2);
  }
  return;
}

