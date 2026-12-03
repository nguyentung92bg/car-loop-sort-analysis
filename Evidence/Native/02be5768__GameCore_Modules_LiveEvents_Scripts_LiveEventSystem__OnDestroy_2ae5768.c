/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnDestroy
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDestroy (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnDestroy
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDestroy
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDestroy_2ae5768(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000646e85c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    bRam000000000646e85c = 1;
  }
  puVar2 = PTR_DAT_0607d2c8;
  puVar1 = PTR_DAT_0607d2c0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  plStack_38 = (long *)0x0;
  uStack_40 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
                    /* try { // try from 02be57e0 to 02ce5867 has its CatchHandler @ 02be596c */
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_50,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
    while( true ) {
      uVar3 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                        (&uStack_50,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
                  (&uStack_50,*(undefined8 *)puVar1);
        return;
      }
      if (plStack_38 == (long *)0x0) break;
      (**(code **)(*plStack_38 + 0x588))(plStack_38,*(undefined8 *)(*plStack_38 + 0x590));
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

