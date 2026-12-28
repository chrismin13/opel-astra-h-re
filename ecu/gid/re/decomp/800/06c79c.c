// FUN_ram_0006c79c @ ram:0006c79c  (178 bytes)

void FUN_ram_0006c79c(undefined1 param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 auStack_408 [1024];
  
  FUN_ram_000abd58(auStack_408,param_1,0x400);
  sVar1 = -1;
  do {
    if (DAT_ram_01029d98 == 0) {
      sVar1 = 0;
    }
    else if (sVar1 == 0) {
      shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n");
    }
    else {
      sVar1 = sVar1 + -1;
    }
  } while (sVar1 != 0);
  DAT_ram_01029d8a = 1;
  uVar2 = 0;
  do {
    FUN_ram_0006bece((uVar2 & 0xfff) << 4,auStack_408 + uVar2 * 0x10,0x10);
    FUN_ram_0006b40e(uVar2,3);
    FUN_ram_00008a18();
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x40);
  DAT_ram_01029d8a = 0;
  return;
}


/* ---- disassembly ----
ram:0006c79c  addi -0x408,sp,sp
ram:0006c7a0  st.w lp,0x404[sp]
ram:0006c7a4  st.w r29,0x400[sp]
ram:0006c7a8  mov r6,r10
ram:0006c7aa  zxb r10
ram:0006c7ac  movea 0x0,sp,r6
ram:0006c7b0  mov r10,r17
ram:0006c7b2  mov r17,r7
ram:0006c7b4  movea 0x400,r0,r8
ram:0006c7b8  jarl 0x000abd58,lp
ram:0006c7bc  ori 0xffff,r0,r29
ram:0006c7c0  LAB_ram_0006c7c0: movhi 0x103,r0,r16
ram:0006c7c4  ld.w -0x6268[r16],r16
ram:0006c7c8  cmp r0,r16
ram:0006c7ca  bne 0x0006c7d0
ram:0006c7cc  mov 0x0,r29
ram:0006c7ce  br 0x0006c7e6
ram:0006c7d0  LAB_ram_0006c7d0: mov r29,r15
ram:0006c7d2  cmp r0,r15
ram:0006c7d4  bne 0x0006c7e2
ram:0006c7d6  mov 0xd298c,r6
ram:0006c7dc  jarl 0x0002f284,lp
ram:0006c7e0  br 0x0006c7e6
ram:0006c7e2  LAB_ram_0006c7e2: add -0x1,r29
ram:0006c7e4  zxh r29
ram:0006c7e6  LAB_ram_0006c7e6: mov r29,r14
ram:0006c7e8  cmp r0,r14
ram:0006c7ea  bh 0x0006c7c0
ram:0006c7ec  mov 0x1,r13
ram:0006c7ee  movhi 0x103,r0,r1
ram:0006c7f2  st.b r13,-0x6276[r1]
ram:0006c7f6  mov 0x0,r29
ram:0006c7f8  LAB_ram_0006c7f8: mov r29,r12
ram:0006c7fa  mov r12,r11
ram:0006c7fc  shl 0x4,r11
ram:0006c7fe  mov r11,r10
ram:0006c800  zxh r10
ram:0006c802  mov r10,r17
ram:0006c804  mov r17,r6
ram:0006c806  mov r29,r16
ram:0006c808  mov r16,r15
ram:0006c80a  shl 0x4,r15
ram:0006c80c  movea 0x0,sp,r13
ram:0006c810  mov r15,r14
ram:0006c812  add r13,r14
ram:0006c814  mov r14,r7
ram:0006c816  movea 0x10,r0,r8
ram:0006c81a  jarl 0x0006bece,lp
ram:0006c81e  mov r29,r12
ram:0006c820  mov r12,r6
ram:0006c822  mov 0x3,r7
ram:0006c824  jarl 0x0006b40e,lp
ram:0006c828  jarl 0x00008a18,lp
ram:0006c82c  add 0x1,r29
ram:0006c82e  zxh r29
ram:0006c830  mov r29,r11
ram:0006c832  addi -0x40,r11,r0
ram:0006c836  bnc 0x0006c7f8
ram:0006c838  movhi 0x103,r0,r1
ram:0006c83c  st.b r0,-0x6276[r1]
ram:0006c840  ld.w 0x404[sp],lp
ram:0006c844  ld.w 0x400[sp],r29
ram:0006c848  addi 0x408,sp,sp
ram:0006c84c  jmp [lp]
*/
