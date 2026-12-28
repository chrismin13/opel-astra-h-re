// CFuSettings_OnPreSendDataExchange @ ram:000989b6  (138 bytes)

/* Fills the bytes of 0x80 and 0x81 */

undefined4 CFuSettings_OnPreSendDataExchange(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x81) {
    uVar1 = *(undefined2 *)(param_1 + 0x798c);
    local_1 = (undefined1)((ushort)uVar1 >> 8);
    **(undefined1 **)(param_2 + 0xc) = local_1;
    uStack_2 = (undefined1)uVar1;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x7988);
    uVar2 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x80) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 2;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000989b6  add -0x4,sp
ram:000989b8  mov 0x0,r10
ram:000989ba  ld.w 0x4[r7],r17
ram:000989be  addi -0x81,r17,r0
ram:000989c2  bne 0x00098a00
ram:000989c4  ld.hu 0x798c[r6],r16
ram:000989c8  st.h r16,0x2[sp]
ram:000989cc  ld.w 0xc[r7],r15
ram:000989d0  movea 0x2,sp,r13
ram:000989d4  addi 0x1,r13,r14
ram:000989d8  ld.bu 0x0[r14],r12
ram:000989dc  st.b r12,0x0[r15]
ram:000989e0  ld.w 0xc[r7],r11
ram:000989e4  add 0x1,r11
ram:000989e6  ld.bu 0x2[sp],r10
ram:000989ea  st.b r10,0x0[r11]
ram:000989ee  ld.w 0xc[r7],r17
ram:000989f2  add 0x2,r17
ram:000989f4  ld.bu 0x7988[r6],r16
ram:000989f8  st.b r16,0x0[r17]
ram:000989fc  mov 0x1,r10
ram:000989fe  br 0x00098a34
ram:00098a00  LAB_ram_00098a00: ld.w 0x4[r7],r15
ram:00098a04  addi -0x80,r15,r0
ram:00098a08  bne 0x00098a34
ram:00098a0a  mov 0x2,r14
ram:00098a0c  st.h r14,0x2[sp]
ram:00098a10  ld.w 0xc[r7],r13
ram:00098a14  movea 0x2,sp,r11
ram:00098a18  addi 0x1,r11,r12
ram:00098a1c  ld.bu 0x0[r12],r10
ram:00098a20  st.b r10,0x0[r13]
ram:00098a24  ld.w 0xc[r7],r17
ram:00098a28  add 0x1,r17
ram:00098a2a  ld.bu 0x2[sp],r16
ram:00098a2e  st.b r16,0x0[r17]
ram:00098a32  mov 0x1,r10
ram:00098a34  LAB_ram_00098a34: mov r10,r15
ram:00098a36  mov r15,r11
ram:00098a38  zxb r11
ram:00098a3a  mov r11,r10
ram:00098a3c  add 0x4,sp
ram:00098a3e  jmp [lp]
*/
