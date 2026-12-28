// FUN_ram_000a84ac @ ram:000a84ac  (188 bytes)

bool FUN_ram_000a84ac(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0x14;
  if (0xe8 < DAT_ram_01002570 + 0x14) {
    uVar2 = 0xe9 - DAT_ram_01002570 & 0xffff;
  }
  FUN_ram_000a87fa(DAT_ram_01002570,uVar2);
  bVar1 = uVar2 + DAT_ram_01002570 < 0xe9;
  if (bVar1) {
    DAT_ram_01002570 = DAT_ram_01002570 + (short)uVar2;
  }
  else {
    FUN_ram_000a7380();
    DAT_ram_01002570 = 0;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:000a84ac  add -0xc,sp
ram:000a84ae  st.w lp,0x8[sp]
ram:000a84b2  st.w r28,0x4[sp]
ram:000a84b6  st.w r29,0x0[sp]
ram:000a84ba  movea 0x14,r0,r29
ram:000a84be  mov 0x0,r28
ram:000a84c0  movhi 0x100,r0,r17
ram:000a84c4  ld.hu 0x2570[r17],r17
ram:000a84c8  mov r29,r16
ram:000a84ca  mov r16,r15
ram:000a84cc  add r17,r15
ram:000a84ce  addi -0xe9,r15,r0
ram:000a84d2  blt 0x000a84ea
ram:000a84d4  movhi 0x100,r0,r14
ram:000a84d8  ld.hu 0x2570[r14],r14
ram:000a84dc  movea 0xe9,r0,r12
ram:000a84e0  mov r12,r13
ram:000a84e2  sub r14,r13
ram:000a84e4  mov r13,r11
ram:000a84e6  zxh r11
ram:000a84e8  mov r11,r29
ram:000a84ea  LAB_ram_000a84ea: movhi 0x100,r0,r10
ram:000a84ee  ld.hu 0x2570[r10],r10
ram:000a84f2  mov r10,r6
ram:000a84f4  mov r29,r17
ram:000a84f6  mov r17,r7
ram:000a84f8  jarl 0x000a87fa,lp
ram:000a84fc  movhi 0x100,r0,r16
ram:000a8500  ld.hu 0x2570[r16],r16
ram:000a8504  mov r29,r15
ram:000a8506  mov r15,r14
ram:000a8508  add r16,r14
ram:000a850a  addi -0xe9,r14,r0
ram:000a850e  blt 0x000a8522
ram:000a8510  jarl 0x000a7380,lp
ram:000a8514  mov 0x0,r19
ram:000a8516  movhi 0x100,r0,r1
ram:000a851a  st.h r19,0x2570[r1]
ram:000a851e  mov 0x1,r28
ram:000a8520  br 0x000a8552
ram:000a8522  LAB_ram_000a8522: mov r29,r13
ram:000a8524  mov r13,r12
ram:000a8526  movhi 0x100,r0,r19
ram:000a852a  ld.hu 0x2570[r19],r19
ram:000a852e  add r12,r19
ram:000a8530  movhi 0x100,r0,r1
ram:000a8534  st.h r19,0x2570[r1]
ram:000a8538  movhi 0x100,r0,r19
ram:000a853c  ld.hu 0x2570[r19],r19
ram:000a8540  zxh r19
ram:000a8542  movhi 0x100,r0,r1
ram:000a8546  st.h r19,0x2570[r1]
ram:000a854a  movhi 0x100,r0,r11
ram:000a854e  ld.hu 0x2570[r11],r11
ram:000a8552  LAB_ram_000a8552: mov r28,r11
ram:000a8554  zxb r11
ram:000a8556  mov r11,r10
ram:000a8558  ld.w 0x8[sp],lp
ram:000a855c  ld.w 0x0[sp],r29
ram:000a8560  ld.w 0x4[sp],r28
ram:000a8564  add 0xc,sp
ram:000a8566  jmp [lp]
*/
