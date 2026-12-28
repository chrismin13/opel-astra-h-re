// FUN_ram_000871f6 @ ram:000871f6  (84 bytes)

undefined4 FUN_ram_000871f6(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if ((param_1 != 0) && (param_1 < 0x2f)) {
    uVar1 = 1;
    *param_2 = (&DAT_ram_000d8532)[param_1 * 2];
    param_2[1] = (&DAT_ram_000d8533)[param_1 * 2];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000871f6  zxb r6
ram:000871f8  mov 0x0,r9
ram:000871fa  mov r6,r17
ram:000871fc  cmp 0x1,r17
ram:000871fe  bc 0x00087242
ram:00087200  mov r6,r16
ram:00087202  addi -0x2f,r16,r0
ram:00087206  bc 0x00087242
ram:00087208  mov 0x1,r9
ram:0008720a  mov 0xd8534,r14
ram:00087210  addi -0x2,r14,r15
ram:00087214  mov r6,r12
ram:00087216  shl 0x1,r12
ram:00087218  mov r12,r13
ram:0008721a  mov r13,r11
ram:0008721c  add r15,r11
ram:0008721e  ld.bu 0x0[r11],r10
ram:00087222  st.b r10,0x0[r7]
ram:00087226  mov 0xd8534,r16
ram:0008722c  addi -0x1,r16,r17
ram:00087230  mov r6,r14
ram:00087232  shl 0x1,r14
ram:00087234  mov r14,r15
ram:00087236  mov r15,r13
ram:00087238  add r17,r13
ram:0008723a  ld.bu 0x0[r13],r12
ram:0008723e  st.b r12,0x1[r7]
ram:00087242  LAB_ram_00087242: mov r9,r11
ram:00087244  zxb r11
ram:00087246  mov r11,r10
ram:00087248  jmp [lp]
*/
