// FUN_ram_00085cde @ ram:00085cde  (124 bytes)

undefined4 FUN_ram_00085cde(byte *param_1)

{
  undefined4 uVar1;
  char cStack_36;
  byte bStack_35;
  undefined1 auStack_34 [40];
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_ram_000bd96e(auStack_34,"assert failed line %d \n ",0x291);
    FUN_ram_0002ebe2(auStack_34);
    uVar1 = 1;
  }
  else {
    (**(code **)(param_1 + 0x20))(&bStack_35,&cStack_36);
    *param_1 = bStack_35;
    if (((*param_1 & 2) == 0) && (cStack_36 == '\x01')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085cde  addi -0x38,sp,sp
ram:00085ce2  st.w lp,0x34[sp]
ram:00085ce6  st.w r28,0x30[sp]
ram:00085cea  st.w r29,0x2c[sp]
ram:00085cee  mov r6,r29
ram:00085cf0  mov 0x1,r28
ram:00085cf2  ld.w 0x20[r29],r17
ram:00085cf6  cmp r0,r17
ram:00085cf8  bne 0x00085d18
ram:00085cfa  movea 0x4,sp,r6
ram:00085cfe  mov 0xd8140,r7
ram:00085d04  movea 0x291,r0,r8
ram:00085d08  jarl 0x000bd96e,lp
ram:00085d0c  movea 0x4,sp,r6
ram:00085d10  jarl 0x0002ebe2,lp
ram:00085d14  mov r28,r11
ram:00085d16  br 0x00085d46
ram:00085d18  LAB_ram_00085d18: movea 0x3,sp,r6
ram:00085d1c  movea 0x2,sp,r7
ram:00085d20  ld.w 0x20[r29],r16
ram:00085d24  mov 0x85d2c,lp
ram:00085d2a  jmp [r16]
ram:00085d2c  ld.bu 0x3[sp],r15
ram:00085d30  st.b r15,0x0[r29]
ram:00085d34  tst1 0x1,0x0[r29]
ram:00085d38  bne 0x00085d44
ram:00085d3a  ld.bu 0x2[sp],r14
ram:00085d3e  cmp 0x1,r14
ram:00085d40  bne 0x00085d44
ram:00085d42  mov 0x0,r28
ram:00085d44  LAB_ram_00085d44: mov r28,r11
ram:00085d46  LAB_ram_00085d46: mov r11,r10
ram:00085d48  ld.w 0x34[sp],lp
ram:00085d4c  ld.w 0x2c[sp],r29
ram:00085d50  ld.w 0x30[sp],r28
ram:00085d54  addi 0x38,sp,sp
ram:00085d58  jmp [lp]
*/
