// FUN_ram_0003bff4 @ ram:0003bff4  (176 bytes)

void FUN_ram_0003bff4(void)

{
  uint uVar1;
  
  FUN_ram_000aaa22(&DAT_ram_03ffa011,&DAT_ram_03ffa012,&DAT_ram_03ffa013);
  FUN_ram_000aae26(&DAT_ram_03ffa00e,&DAT_ram_03ffa00f,&DAT_ram_03ffa010);
  DAT_ram_03ffa00d = DAT_ram_01044dd8;
  DAT_ram_03ffa040 = 0;
  uVar1 = 0;
  do {
    DAT_ram_03ffa040 =
         DAT_ram_03ffa040 |
         (uint)(*(int *)(&PTR_DAT_ram_01046368_ram_000c0770)[uVar1 * 4] != 0x12345678) <<
         (uVar1 & 0x1f);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  FUN_ram_0003c0a4(&DAT_ram_03ffa014);
  DAT_ram_03ffa048 = DAT_ram_03ffa048 | 2;
  return;
}


/* ---- disassembly ----
ram:0003bff4  add -0x4,sp
ram:0003bff6  st.w lp,0x0[sp]
ram:0003bffa  mov 0x3ffa011,r6
ram:0003c000  mov 0x3ffa012,r7
ram:0003c006  mov 0x3ffa013,r8
ram:0003c00c  jarl 0x000aaa22,lp
ram:0003c010  mov 0x3ffa00e,r6
ram:0003c016  mov 0x3ffa00f,r7
ram:0003c01c  mov 0x3ffa010,r8
ram:0003c022  jarl 0x000aae26,lp
ram:0003c026  movhi 0x104,r0,r17
ram:0003c02a  ld.bu 0x4dd8[r17],r17
ram:0003c02e  movhi 0x400,r0,r1
ram:0003c032  st.b r17,-0x5ff3[r1]
ram:0003c036  movhi 0x400,r0,r1
ram:0003c03a  st.w r0,-0x5fc0[r1]
ram:0003c03e  mov 0x0,r9
ram:0003c040  LAB_ram_0003c040: mov r9,r15
ram:0003c042  shl 0x4,r15
ram:0003c044  mov r15,r16
ram:0003c046  mov 0xc076c,r13
ram:0003c04c  mov r16,r14
ram:0003c04e  add r13,r14
ram:0003c050  ld.w 0x4[r14],r12
ram:0003c054  mov 0x12345678,r11
ram:0003c05a  ld.w 0x0[r12],r10
ram:0003c05e  cmp r11,r10
ram:0003c060  setfne r10
ram:0003c064  mov r10,r17
ram:0003c066  mov r9,r16
ram:0003c068  mov r17,r15
ram:0003c06a  shl r16,r15
ram:0003c06e  mov 0x3ffa008,r10
ram:0003c074  ld.w 0x38[r10],r14
ram:0003c078  or r15,r14
ram:0003c07a  st.w r14,0x38[r10]
ram:0003c07e  add 0x1,r9
ram:0003c080  zxb r9
ram:0003c082  mov r9,r13
ram:0003c084  addi -0x14,r13,r0
ram:0003c088  bnc 0x0003c040
ram:0003c08a  mov 0x3ffa014,r6
ram:0003c090  jarl 0x0003c0a4,lp
ram:0003c094  movhi 0x400,r0,r1
ram:0003c098  set1 0x1,-0x5fb8[r1]
ram:0003c09c  ld.w 0x0[sp],lp
ram:0003c0a0  add 0x4,sp
ram:0003c0a2  jmp [lp]
*/
