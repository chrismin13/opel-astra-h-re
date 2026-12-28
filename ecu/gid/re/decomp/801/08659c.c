// FUN_ram_0008659c @ ram:0008659c  (104 bytes)

undefined4 FUN_ram_0008659c(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029bf2(&bStack_d,&cStack_e);
    FUN_ram_0002a17e(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008659c  add -0x10,sp
ram:0008659e  st.w lp,0xc[sp]
ram:000865a2  st.w r28,0x8[sp]
ram:000865a6  st.w r29,0x4[sp]
ram:000865aa  mov r6,r28
ram:000865ac  mov 0x1,r29
ram:000865ae  jarl 0x000862f0,lp
ram:000865b2  mov r10,r6
ram:000865b4  jarl 0x000864e0,lp
ram:000865b8  mov r10,r11
ram:000865ba  cmp r0,r11
ram:000865bc  be 0x000865ee
ram:000865be  movea 0x3,sp,r6
ram:000865c2  movea 0x2,sp,r7
ram:000865c6  jarl 0x00029bf2,lp
ram:000865ca  mov r28,r6
ram:000865cc  movea 0x2,sp,r7
ram:000865d0  jarl 0x0002a17e,lp
ram:000865d4  tst1 0x1,0x0[r28]
ram:000865d8  bne 0x000865ee
ram:000865da  movea 0x1,sp,r19
ram:000865de  tst1 0x2,0x2[r19]
ram:000865e2  bne 0x000865ee
ram:000865e4  ld.bu 0x2[sp],r17
ram:000865e8  cmp 0x2,r17
ram:000865ea  bne 0x000865ee
ram:000865ec  mov 0x0,r29
ram:000865ee  LAB_ram_000865ee: mov r29,r11
ram:000865f0  mov r11,r10
ram:000865f2  ld.w 0xc[sp],lp
ram:000865f6  ld.w 0x4[sp],r29
ram:000865fa  ld.w 0x8[sp],r28
ram:000865fe  addi 0x10,sp,sp
ram:00086602  jmp [lp]
*/
