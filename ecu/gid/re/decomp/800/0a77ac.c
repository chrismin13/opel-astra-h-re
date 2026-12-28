// FUN_ram_000a77ac @ ram:000a77ac  (198 bytes)

void FUN_ram_000a77ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_14;
  byte local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  uVar4 = 0;
  uVar3 = 1;
  uVar2 = 1;
  iVar1 = eeprom_read(0x116,&bStack_14,4);
  if (iVar1 != 0) {
    if ((0x1f < bStack_14) && (bStack_14 < 0x22)) {
      uVar4 = (uint)local_13;
    }
    uVar4 = FUN_ram_000a7758(uVar4);
    uVar3 = FUN_ram_000a7758(local_12);
    uVar2 = FUN_ram_000a7758(local_11);
  }
  FUN_ram_000abd58(&DAT_ram_01046355,0,9);
  DAT_ram_01046355 = 4;
  FUN_ram_000a7ace(uVar4,uVar3,uVar2,0,0,0);
  return;
}


/* ---- disassembly ----
ram:000a77ac  addi -0x1c,sp,sp
ram:000a77b0  st.w lp,0x18[sp]
ram:000a77b4  st.w r27,0x14[sp]
ram:000a77b8  st.w r28,0x10[sp]
ram:000a77bc  st.w r29,0xc[sp]
ram:000a77c0  mov 0x0,r29
ram:000a77c2  mov 0x1,r28
ram:000a77c4  mov 0x1,r27
ram:000a77c6  movea 0x116,r0,r6
ram:000a77ca  movea 0x8,sp,r7
ram:000a77ce  mov 0x4,r8
ram:000a77d0  jarl 0x0006aa30,lp
ram:000a77d4  cmp r0,r10
ram:000a77d6  be 0x000a782a
ram:000a77d8  ld.bu 0x8[sp],r17
ram:000a77dc  addi -0x20,r17,r0
ram:000a77e0  bnc 0x000a77f8
ram:000a77e2  ld.bu 0x8[sp],r16
ram:000a77e6  addi -0x22,r16,r0
ram:000a77ea  bc 0x000a77f8
ram:000a77ec  movea 0x8,sp,r14
ram:000a77f0  addi 0x1,r14,r15
ram:000a77f4  ld.bu 0x0[r15],r29
ram:000a77f8  LAB_ram_000a77f8: mov r29,r13
ram:000a77fa  mov r13,r6
ram:000a77fc  jarl 0x000a7758,lp
ram:000a7800  mov r10,r29
ram:000a7802  movea 0x8,sp,r11
ram:000a7806  addi 0x2,r11,r12
ram:000a780a  ld.bu 0x0[r12],r10
ram:000a780e  mov r10,r6
ram:000a7810  jarl 0x000a7758,lp
ram:000a7814  mov r10,r28
ram:000a7816  movea 0x8,sp,r16
ram:000a781a  addi 0x3,r16,r17
ram:000a781e  ld.bu 0x0[r17],r15
ram:000a7822  mov r15,r6
ram:000a7824  jarl 0x000a7758,lp
ram:000a7828  mov r10,r27
ram:000a782a  LAB_ram_000a782a: mov 0x1046355,r6
ram:000a7830  mov 0x0,r7
ram:000a7832  mov 0x9,r8
ram:000a7834  jarl 0x000abd58,lp
ram:000a7838  mov 0x4,r14
ram:000a783a  movhi 0x104,r0,r1
ram:000a783e  st.b r14,0x6355[r1]
ram:000a7842  mov r29,r13
ram:000a7844  mov r13,r6
ram:000a7846  mov r28,r12
ram:000a7848  mov r12,r7
ram:000a784a  mov r27,r11
ram:000a784c  mov r11,r8
ram:000a784e  st.w r0,0x0[sp]
ram:000a7852  st.w r0,0x4[sp]
ram:000a7856  mov 0x0,r9
ram:000a7858  jarl 0x000a7ace,lp
ram:000a785c  ld.w 0x18[sp],lp
ram:000a7860  ld.w 0xc[sp],r29
ram:000a7864  ld.w 0x10[sp],r28
ram:000a7868  ld.w 0x14[sp],r27
ram:000a786c  addi 0x1c,sp,sp
ram:000a7870  jmp [lp]
*/
