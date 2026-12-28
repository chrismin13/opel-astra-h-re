// CFuSettings_OnPreSendDataExchange @ ram:00099868  (138 bytes)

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
ram:00099868  add -0x4,sp
ram:0009986a  mov 0x0,r10
ram:0009986c  ld.w 0x4[r7],r17
ram:00099870  addi -0x81,r17,r0
ram:00099874  bne 0x000998b2
ram:00099876  ld.hu 0x798c[r6],r16
ram:0009987a  st.h r16,0x2[sp]
ram:0009987e  ld.w 0xc[r7],r15
ram:00099882  movea 0x2,sp,r13
ram:00099886  addi 0x1,r13,r14
ram:0009988a  ld.bu 0x0[r14],r12
ram:0009988e  st.b r12,0x0[r15]
ram:00099892  ld.w 0xc[r7],r11
ram:00099896  add 0x1,r11
ram:00099898  ld.bu 0x2[sp],r10
ram:0009989c  st.b r10,0x0[r11]
ram:000998a0  ld.w 0xc[r7],r17
ram:000998a4  add 0x2,r17
ram:000998a6  ld.bu 0x7988[r6],r16
ram:000998aa  st.b r16,0x0[r17]
ram:000998ae  mov 0x1,r10
ram:000998b0  br 0x000998e6
ram:000998b2  LAB_ram_000998b2: ld.w 0x4[r7],r15
ram:000998b6  addi -0x80,r15,r0
ram:000998ba  bne 0x000998e6
ram:000998bc  mov 0x2,r14
ram:000998be  st.h r14,0x2[sp]
ram:000998c2  ld.w 0xc[r7],r13
ram:000998c6  movea 0x2,sp,r11
ram:000998ca  addi 0x1,r11,r12
ram:000998ce  ld.bu 0x0[r12],r10
ram:000998d2  st.b r10,0x0[r13]
ram:000998d6  ld.w 0xc[r7],r17
ram:000998da  add 0x1,r17
ram:000998dc  ld.bu 0x2[sp],r16
ram:000998e0  st.b r16,0x0[r17]
ram:000998e4  mov 0x1,r10
ram:000998e6  LAB_ram_000998e6: mov r10,r15
ram:000998e8  mov r15,r11
ram:000998ea  zxb r11
ram:000998ec  mov r11,r10
ram:000998ee  add 0x4,sp
ram:000998f0  jmp [lp]
*/
