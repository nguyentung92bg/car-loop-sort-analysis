/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_States
System_Collections_Generic_List_GameUnitState__o* _Project_Scripts_Gameplay_Items_GameUnit__get_States (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_States
   System_Collections_Generic_List_GameUnitState__o*
   _Project_Scripts_Gameplay_Items_GameUnit__get_States (_Project_Scripts_Gameplay_Items_GameUnit_o*
   __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646eca5 & 1) == 0) {
                    /* try { // try from 02c64e18 to 02d64e1f has its CatchHandler @ 02c64e58 */
    FUN_028c25b8(PTR_DAT_0607fc50);
    FUN_028c25b8(PTR_DAT_0607fc58);
                    /* try { // try from 02c64e30 to 02d64e3b has its CatchHandler @ 02c64e54 */
    bRam000000000646eca5 = 1;
  }
  plVar1 = (long *)(param_1 + 0x30);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fc58);
                    /* try { // try from 02c64e50 to 02d64e53 has its CatchHandler @ 02c64e6c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64e30 with catch @ 02c64e54
                       try { // try from 02c64e54 to 02d64e87 has its CatchHandler @ 02c64b5c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64e18 with catch @ 02c64e58
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64be4 with catch @ 02c64e5c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64bec with catch @ 02c64e60
                        */
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar2,*(undefined8 *)PTR_DAT_0607fc50);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64bbc with catch @ 02c64e64
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64ce8 with catch @ 02c64e68
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64bb0 with catch @ 02c64e6c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64e50 with catch @ 02c64e6c
                        */
    *plVar1 = lVar2;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c64c0c with catch @ 02c64e70
                        */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

