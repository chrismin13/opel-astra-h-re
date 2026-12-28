// FUN_ram_00038ce2 @ ram:00038ce2  (94 bytes)

void FUN_ram_00038ce2(int *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 != 0x14) {
    if ((char)param_1[3] != '\0') {
      FUN_ram_00038d40(param_1);
    }
    param_1[2] = param_3;
    FUN_ram_0003a7de(param_1[4],param_2,*param_1);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00038ce2  add -0x10,sp
ram:00038ce4  st.w lp,0xc[sp]
ram:00038ce8  st.w r27,0x8[sp]
ram:00038cec  st.w r28,0x4[sp]
ram:00038cf0  st.w r29,0x0[sp]
ram:00038cf4  mov r6,r29
ram:00038cf6  mov r7,r28
ram:00038cf8  mov r8,r27
ram:00038cfa  ld.w 0x0[r29],r17
ram:00038cfe  addi -0x14,r17,r0
ram:00038d02  be 0x00038d2a
ram:00038d04  ld.bu 0xc[r29],r16
ram:00038d08  cmp r0,r16
ram:00038d0a  be 0x00038d12
ram:00038d0c  mov r29,r6
ram:00038d0e  jarl 0x00038d40,lp
ram:00038d12  LAB_ram_00038d12: st.w r27,0x8[r29]
ram:00038d16  ld.w 0x10[r29],r6
ram:00038d1a  mov r28,r7
ram:00038d1c  ld.w 0x0[r29],r8
ram:00038d20  jarl 0x0003a7de,lp
ram:00038d24  mov 0x1,r15
ram:00038d26  st.b r15,0xc[r29]
ram:00038d2a  LAB_ram_00038d2a: ld.w 0xc[sp],lp
ram:00038d2e  ld.w 0x0[sp],r29
ram:00038d32  ld.w 0x4[sp],r28
ram:00038d36  ld.w 0x8[sp],r27
ram:00038d3a  addi 0x10,sp,sp
ram:00038d3e  jmp [lp]
*/
