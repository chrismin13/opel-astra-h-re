// FUN_ram_00038d72 @ ram:00038d72  (122 bytes)

/* WARNING: Removing unreachable block (ram,0x00038dba) */

undefined4 * FUN_ram_00038d72(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = CONCAT22((short)((uint)DAT_ram_000c6e08 >> 0x10),
                      (short)((int)(uint)DAT_ram_fffff540 >> 3));
  *param_1 = DAT_ram_01045708;
  param_1[1] = uStack_4;
  return param_1;
}


/* ---- disassembly ----
ram:00038d72  add -0x8,sp
ram:00038d74  mov 0xc6e04,r17
ram:00038d7a  movea 0x0,sp,r16
ram:00038d7e  ld.w 0x0[r17],r15
ram:00038d82  st.w r15,0x0[r16]
ram:00038d86  ld.w 0x4[r17],r14
ram:00038d8a  st.w r14,0x4[r16]
ram:00038d8e  movhi 0x104,r0,r13
ram:00038d92  ld.w 0x5708[r13],r13
ram:00038d96  st.w r13,0x0[sp]
ram:00038d9a  ld.hu -0xac0[r0],r12
ram:00038d9e  mov r12,r11
ram:00038da0  sar 0x3,r11
ram:00038da2  mov r11,r10
ram:00038da4  zxh r10
ram:00038da6  st.h r10,0x4[sp]
ram:00038daa  movhi 0x104,r0,r10
ram:00038dae  ld.w 0x5708[r10],r10
ram:00038db2  ld.w 0x0[sp],r17
ram:00038db6  cmp r17,r10
ram:00038db8  bnh 0x00038dce
ram:00038dba  ld.hu -0xac0[r0],r16
ram:00038dbe  mov r16,r15
ram:00038dc0  sar 0x3,r15
ram:00038dc2  mov r15,r14
ram:00038dc4  zxh r14
ram:00038dc6  st.h r14,0x4[sp]
ram:00038dca  st.w r10,0x0[sp]
ram:00038dce  LAB_ram_00038dce: movea 0x0,sp,r13
ram:00038dd2  mov r6,r12
ram:00038dd4  ld.w 0x0[r13],r11
ram:00038dd8  st.w r11,0x0[r12]
ram:00038ddc  ld.w 0x4[r13],r10
ram:00038de0  st.w r10,0x4[r12]
ram:00038de4  mov r6,r11
ram:00038de6  mov r11,r10
ram:00038de8  add 0x8,sp
ram:00038dea  jmp [lp]
*/
