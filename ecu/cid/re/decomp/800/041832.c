// diag2_did_77_checksums @ ram:00041832  (98 bytes)

/* Same as 040502 */

undefined4
diag2_did_77_checksums(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085c0;
    param_2[1] = DAT_ram_000085c1;
    param_2[2] = DAT_ram_000085c2;
    param_2[3] = DAT_ram_000085c3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041832  zxb r9
ram:00041834  mov r9,r17
ram:00041836  cmp r0,r17
ram:00041838  be 0x00041840
ram:0004183a  movea 0x31,r0,r11
ram:0004183e  br 0x00041890
ram:00041840  LAB_ram_00041840: movhi 0x1,r0,r16
ram:00041844  ld.bu -0x7a40[r16],r16
ram:00041848  st.b r16,0x0[r7]
ram:0004184c  addi 0x1,r7,r15
ram:00041850  mov 0x85c0,r13
ram:00041856  addi 0x1,r13,r14
ram:0004185a  ld.bu 0x0[r14],r12
ram:0004185e  st.b r12,0x0[r15]
ram:00041862  addi 0x2,r7,r11
ram:00041866  mov 0x85c0,r17
ram:0004186c  addi 0x2,r17,r10
ram:00041870  ld.bu 0x0[r10],r16
ram:00041874  st.b r16,0x0[r11]
ram:00041878  addi 0x3,r7,r15
ram:0004187c  mov 0x85c0,r13
ram:00041882  addi 0x3,r13,r14
ram:00041886  ld.bu 0x0[r14],r12
ram:0004188a  st.b r12,0x0[r15]
ram:0004188e  mov 0x0,r11
ram:00041890  LAB_ram_00041890: mov r11,r10
ram:00041892  jmp [lp]
*/
