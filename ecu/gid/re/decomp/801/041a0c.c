// FUN_ram_00041a0c @ ram:00041a0c  (94 bytes)

undefined4 FUN_ram_00041a0c(undefined4 param_1,undefined4 param_2,char *param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    if (*param_3 == '\x19') {
      FUN_ram_000acbce(param_2,s_8_0_1_DS_2_0_3_w736_3_ram_0000855c,*param_3);
    }
    else {
      uVar1 = 0x22;
    }
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041a0c  add -0x8,sp
ram:00041a0e  st.w lp,0x4[sp]
ram:00041a12  st.w r29,0x0[sp]
ram:00041a16  mov r7,r11
ram:00041a18  mov r8,r10
ram:00041a1a  zxb r9
ram:00041a1c  mov 0x0,r29
ram:00041a1e  mov r9,r17
ram:00041a20  cmp r0,r17
ram:00041a22  be 0x00041a2a
ram:00041a24  movea 0x31,r0,r29
ram:00041a28  br 0x00041a56
ram:00041a2a  LAB_ram_00041a2a: mov 0x855c,r16
ram:00041a30  cmp r0,r16
ram:00041a32  be 0x00041a52
ram:00041a34  ld.bu 0x0[r10],r15
ram:00041a38  addi -0x19,r15,r0
ram:00041a3c  bne 0x00041a52
ram:00041a3e  mov r11,r6
ram:00041a40  mov 0x855c,r7
ram:00041a46  ld.bu 0x0[r10],r14
ram:00041a4a  mov r14,r8
ram:00041a4c  jarl 0x000acbce,lp
ram:00041a50  br 0x00041a56
ram:00041a52  LAB_ram_00041a52: movea 0x22,r0,r29
ram:00041a56  LAB_ram_00041a56: mov r29,r13
ram:00041a58  mov r13,r11
ram:00041a5a  zxb r11
ram:00041a5c  mov r11,r10
ram:00041a5e  ld.w 0x4[sp],lp
ram:00041a62  ld.w 0x0[sp],r29
ram:00041a66  add 0x8,sp
ram:00041a68  jmp [lp]
*/
