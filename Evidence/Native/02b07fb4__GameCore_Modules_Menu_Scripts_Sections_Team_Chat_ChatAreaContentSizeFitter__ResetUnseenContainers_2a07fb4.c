/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$ResetUnseenContainers
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__ResetUnseenContainers (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, float topPosition, float bottomPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b072f4) */
/* WARNING: Removing unreachable block (ram,0x02b07338) */
/* WARNING: Removing unreachable block (ram,0x02b072fc) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$ResetUnseenContainers
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__ResetUnseenContainers
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, float
   topPosition, float bottomPosition, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__ResetUnseenContainers_2a07fb4
               (undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_060796f0;
  if ((bRam000000000646e15a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796f8);
    FUN_028c25b8(PTR_DAT_06079700);
    FUN_028c25b8(PTR_DAT_06079708);
    FUN_028c25b8(PTR_DAT_060796f0);
    bRam000000000646e15a = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06079700;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    *(undefined4 *)(lVar5 + 0x14) = param_2;
    puVar1 = PTR_DAT_06079708;
    lVar7 = *(long *)(param_3 + 0x38);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar1,0);
    if (lVar7 != 0) {
      System_Collections_Generic_List_object___RemoveAll_35b4fdc
                (lVar7,uVar6,*(undefined8 *)PTR_DAT_060796f8);
      if ((bRam000000000646e154 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06079648);
        FUN_028c25b8(PTR_DAT_06079650);
        FUN_028c25b8(PTR_DAT_06079658);
        FUN_028c25b8(PTR_DAT_06079660);
        FUN_028c25b8(PTR_DAT_06079638);
        bRam000000000646e154 = 1;
      }
      puVar3 = PTR_DAT_06079660;
      uStack_48 = 0;
      lVar5 = *(long *)(param_3 + 0x38);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar8 = 0.0;
      if (1 < *(int *)(lVar5 + 0x18)) {
        fVar8 = *(float *)(param_3 + 0x30) * (float)(*(int *)(lVar5 + 0x18) + -1);
      }
      *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x28) + fVar8;
      puVar2 = PTR_DAT_06079650;
      puVar1 = PTR_DAT_06079648;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,lVar5,*(undefined8 *)puVar3);
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
      if ((uVar4 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)puVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

