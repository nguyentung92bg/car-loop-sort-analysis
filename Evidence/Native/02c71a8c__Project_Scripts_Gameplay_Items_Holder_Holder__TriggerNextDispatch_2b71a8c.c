/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TriggerNextDispatch
void _Project_Scripts_Gameplay_Items_Holder_Holder__TriggerNextDispatch (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x056a0898) */
/* WARNING: Removing unreachable block (ram,0x056a0818) */
/* WARNING: Removing unreachable block (ram,0x056a0854) */
/* WARNING: Removing unreachable block (ram,0x056a08a0) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TriggerNextDispatch
   void _Project_Scripts_Gameplay_Items_Holder_Holder__TriggerNextDispatch
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__TriggerNextDispatch_2b71a8c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  char acStack_64 [4];
  
  lVar3 = *(long *)(param_1 + 0xb0);
  if (lVar3 == 0) {
    return false;
  }
  if ((bRam000000000647c9d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608ecd0);
    FUN_028c25b8(PTR_DAT_0608ecd8);
    FUN_028c25b8(PTR_DAT_0608ece0);
    FUN_028c25b8(PTR_DAT_0608ece8);
    FUN_028c25b8(PTR_DAT_0606e778);
    bRam000000000647c9d7 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  iVar2 = System_Threading_Interlocked__CompareExchange_4f22758(lVar3 + 0x40,1,0,0);
  if (iVar2 == 0) {
    plVar7 = (long *)(lVar3 + 0x20);
    if (*plVar7 == 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e778);
      System_Object___ctor_4ef61b4(uVar4,0);
      System_Threading_Interlocked__CompareExchange_4f25f18(plVar7,uVar4,0,0);
    }
    uVar4 = System_Threading_Thread__VolatileRead_4f21dc8(plVar7,0);
    acStack_64[0] = '\0';
    System_Threading_Monitor__Enter_4f17f5c(uVar4,acStack_64,0);
    plVar7 = (long *)(lVar3 + 0x28);
    lVar6 = *plVar7;
    if (lVar6 != 0) {
      (**(code **)(lVar6 + 0x18))
                (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar3 + 0x30),
                 *(undefined8 *)(lVar6 + 0x28));
    }
    plVar8 = (long *)(lVar3 + 0x38);
    if (*plVar8 != 0) {
      System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator_3510494
                (&uStack_b0,*plVar8,*(undefined8 *)PTR_DAT_0608ece8);
      puVar1 = PTR_DAT_0608ecd8;
      uStack_88 = uStack_a8;
      uStack_90 = uStack_b0;
      uStack_78 = uStack_98;
      lStack_80 = lStack_a0;
      while (uVar5 = System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext_4830e04
                               (&uStack_90,*(undefined8 *)puVar1), (uVar5 & 1) != 0) {
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(lStack_80 + 0x18))
                  (*(undefined8 *)(lStack_80 + 0x40),uStack_78,*(undefined8 *)(lStack_80 + 0x28));
      }
      System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose_4830e00
                (&uStack_90,*(undefined8 *)PTR_DAT_0608ecd0);
    }
    *plVar7 = 0;
    thunk_FUN_028d9024(plVar7,0);
    *(undefined8 *)(lVar3 + 0x30) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),0);
    *plVar8 = 0;
    thunk_FUN_028d9024(plVar8,0);
    if (acStack_64[0] != '\0') {
      System_Threading_Monitor__Exit_4f1b13c(uVar4,0);
    }
  }
  return iVar2 == 0;
}

