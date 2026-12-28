// FUN_ram_0008dd1e @ ram:0008dd1e  (114 bytes)

undefined4 * FUN_ram_0008dd1e(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x24), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d8af4;
    *param_1 = &DAT_ram_000d8b0c;
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    uVar1 = 0;
    do {
      param_1[uVar1 + 3] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008dd1e  add -0x4,sp
ram:0008dd20  st.w lp,0x0[sp]
ram:0008dd24  cmp r0,r6
ram:0008dd26  bne 0x0008dd38
ram:0008dd28  movea 0x24,r0,r6
ram:0008dd2c  jarl 0x000b52a6,lp
ram:0008dd30  mov r10,r11
ram:0008dd32  mov r11,r6
ram:0008dd34  cmp r0,r6
ram:0008dd36  be 0x0008dd84
ram:0008dd38  LAB_ram_0008dd38: mov 0xd8af4,r17
ram:0008dd3e  st.w r17,0x0[r6]
ram:0008dd42  mov 0xd8b0c,r16
ram:0008dd48  st.w r16,0x0[r6]
ram:0008dd4c  mov 0x1,r15
ram:0008dd4e  st.b r15,0x4[r6]
ram:0008dd52  st.b r0,0x5[r6]
ram:0008dd56  st.b r0,0x6[r6]
ram:0008dd5a  st.b r0,0x7[r6]
ram:0008dd5e  st.h r0,0x8[r6]
ram:0008dd62  st.b r0,0xa[r6]
ram:0008dd66  mov 0x0,r15
ram:0008dd68  LAB_ram_0008dd68: mov r15,r13
ram:0008dd6a  shl 0x2,r13
ram:0008dd6c  mov r13,r14
ram:0008dd6e  movea 0xc,r6,r11
ram:0008dd72  mov r14,r12
ram:0008dd74  add r11,r12
ram:0008dd76  st.w r0,0x0[r12]
ram:0008dd7a  add 0x1,r15
ram:0008dd7c  zxb r15
ram:0008dd7e  mov r15,r10
ram:0008dd80  cmp 0x6,r10
ram:0008dd82  bc 0x0008dd68
ram:0008dd84  LAB_ram_0008dd84: mov r6,r11
ram:0008dd86  mov r11,r10
ram:0008dd88  ld.w 0x0[sp],lp
ram:0008dd8c  add 0x4,sp
ram:0008dd8e  jmp [lp]
*/
