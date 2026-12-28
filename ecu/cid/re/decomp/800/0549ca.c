// List_HandleUpdateWod @ ram:000549ca  (138 bytes)

/* finds the list by id */

undefined2 List_HandleUpdateWod(undefined1 *param_1,ushort param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (1 < param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    log_begin_module(DAT_ram_01080410,8);
    log_printf("HandleListUpdateWOD() controlID=%x\r\n",CONCAT11(uVar1,uVar2));
    iVar4 = CDisplayManager_Get();
    iVar4 = Pool_FindList(iVar4 + 4,CONCAT11(uVar1,uVar2));
    if (iVar4 != 0) {
      uVar3 = CList_HandleData(iVar4,param_1,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000549ca  addi -0x14,sp,sp
ram:000549ce  st.w lp,0x10[sp]
ram:000549d2  st.w r26,0xc[sp]
ram:000549d6  st.w r27,0x8[sp]
ram:000549da  st.w r28,0x4[sp]
ram:000549de  st.w r29,0x0[sp]
ram:000549e2  mov r6,r27
ram:000549e4  mov r7,r28
ram:000549e6  zxh r28
ram:000549e8  mov r8,r26
ram:000549ea  cmp 0x2,r28
ram:000549ec  bc 0x00054a38
ram:000549ee  ld.bu 0x0[r27],r16
ram:000549f2  ld.bu 0x1[r27],r29
ram:000549f6  movhi 0x108,r0,r6
ram:000549fa  ld.w 0x410[r6],r6
ram:000549fe  shl 0x8,r16
ram:00054a00  or r16,r29
ram:00054a02  zxh r29
ram:00054a04  mov 0x8,r7
ram:00054a06  jarl 0x0002e1c2,lp
ram:00054a0a  mov r29,r7
ram:00054a0c  mov 0xc8364,r6
ram:00054a12  jarl 0x0002e21e,lp
ram:00054a16  jarl 0x0004e1e0,lp
ram:00054a1a  movea 0x4,r10,r6
ram:00054a1e  mov r29,r7
ram:00054a20  jarl 0x0004b1fa,lp
ram:00054a24  mov r10,r6
ram:00054a26  cmp r0,r6
ram:00054a28  be 0x00054a38
ram:00054a2a  mov r27,r7
ram:00054a2c  mov r28,r8
ram:00054a2e  mov r26,r9
ram:00054a30  jarl 0x000545f6,lp
ram:00054a34  zxh r10
ram:00054a36  br 0x00054a3a
ram:00054a38  LAB_ram_00054a38: mov 0x0,r10
ram:00054a3a  LAB_ram_00054a3a: ld.w 0xc[sp],r26
ram:00054a3e  ld.w 0x8[sp],r27
ram:00054a42  ld.w 0x4[sp],r28
ram:00054a46  ld.w 0x0[sp],r29
ram:00054a4a  ld.w 0x10[sp],lp
ram:00054a4e  addi 0x14,sp,sp
ram:00054a52  jmp [lp]
*/
