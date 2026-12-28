// FUN_ram_000bf9ec @ ram:000bf9ec  (76 bytes)

undefined8 FUN_ram_000bf9ec(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar1 = 0;
  if (param_3 < 0x40) {
    uVar3 = param_3 - 0x20;
    uVar1 = param_1 << (uVar3 & 0x1f);
    if ((int)uVar3 < 0) {
      iVar2 = param_1 << (param_3 & 0x1f);
      uVar1 = param_2 << (param_3 & 0x1f) | (param_1 >> (~uVar3 & 0x1f)) >> 1;
    }
  }
  return CONCAT44(iVar2,uVar1);
}


/* ---- disassembly ----
ram:000bf9ec  add -0x8,sp
ram:000bf9ee  st.w r28,0x4[sp]
ram:000bf9f2  st.w r29,0x0[sp]
ram:000bf9f6  mov r7,r11
ram:000bf9f8  mov r6,r7
ram:000bf9fa  mov 0x0,r9
ram:000bf9fc  mov 0x0,r6
ram:000bf9fe  addi -0x40,r8,r0
ram:000bfa02  bc 0x000bfa28
ram:000bfa04  addi -0x20,r8,r10
ram:000bfa08  mov r7,r6
ram:000bfa0a  shl r10,r6
ram:000bfa0e  cmp r0,r10
ram:000bfa10  bge 0x000bfa28
ram:000bfa12  mov r11,r6
ram:000bfa14  shl r8,r6
ram:000bfa18  mov r7,r9
ram:000bfa1a  shl r8,r9
ram:000bfa1e  not r10,r10
ram:000bfa20  shr r10,r7
ram:000bfa24  shr 0x1,r7
ram:000bfa26  or r7,r6
ram:000bfa28  LAB_ram_000bfa28: ld.w 0x0[sp],r29
ram:000bfa2c  ld.w 0x4[sp],r28
ram:000bfa30  mov r9,r10
ram:000bfa32  mov r6,r11
ram:000bfa34  add 0x8,sp
ram:000bfa36  jmp [lp]
*/
