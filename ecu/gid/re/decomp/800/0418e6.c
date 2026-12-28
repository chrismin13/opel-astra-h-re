// FUN_ram_000418e6 @ ram:000418e6  (152 bytes)

bool FUN_ram_000418e6(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = FUN_ram_00041a20(param_1);
  if (uVar1 == 0) {
    bVar3 = false;
  }
  else {
    iVar2 = eeprom_read(0xa6,&local_c,4);
    if (iVar2 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = (local_c & uVar1) == 0;
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:000418e6  add -0xc,sp
ram:000418e8  st.w lp,0x8[sp]
ram:000418ec  st.w r29,0x4[sp]
ram:000418f0  mov r6,r10
ram:000418f2  mov r10,r6
ram:000418f4  jarl 0x00041a20,lp
ram:000418f8  mov r10,r11
ram:000418fa  mov r11,r29
ram:000418fc  cmp r0,r29
ram:000418fe  be 0x0004196e
ram:00041900  movea 0xa6,r0,r6
ram:00041904  movea 0x0,sp,r7
ram:00041908  mov 0x4,r8
ram:0004190a  jarl 0x0006aa30,lp
ram:0004190e  mov r10,r11
ram:00041910  cmp r0,r11
ram:00041912  bne 0x00041918
ram:00041914  mov 0x0,r11
ram:00041916  br 0x00041970
ram:00041918  LAB_ram_00041918: movea 0x0,sp,r16
ram:0004191c  addi 0x3,r16,r17
ram:00041920  ld.bu 0x0[r17],r15
ram:00041924  mov r15,r14
ram:00041926  mov r14,r13
ram:00041928  shl 0x8,r13
ram:0004192a  movea 0x0,sp,r11
ram:0004192e  addi 0x2,r11,r12
ram:00041932  ld.bu 0x0[r12],r10
ram:00041936  mov r10,r17
ram:00041938  or r13,r17
ram:0004193a  mov r17,r16
ram:0004193c  shl 0x10,r16
ram:0004193e  movea 0x0,sp,r14
ram:00041942  addi 0x1,r14,r15
ram:00041946  ld.bu 0x0[r15],r13
ram:0004194a  mov r13,r12
ram:0004194c  mov r12,r11
ram:0004194e  shl 0x8,r11
ram:00041950  ld.bu 0x0[sp],r10
ram:00041954  mov r10,r17
ram:00041956  or r11,r17
ram:00041958  mov r17,r11
ram:0004195a  or r16,r11
ram:0004195c  mov r11,r16
ram:0004195e  and r29,r16
ram:00041960  cmp r0,r16
ram:00041962  setfe r11
ram:00041966  mov r11,r15
ram:00041968  mov r15,r11
ram:0004196a  zxb r11
ram:0004196c  br 0x00041970
ram:0004196e  LAB_ram_0004196e: mov 0x0,r11
ram:00041970  LAB_ram_00041970: mov r11,r10
ram:00041972  ld.w 0x8[sp],lp
ram:00041976  ld.w 0x4[sp],r29
ram:0004197a  add 0xc,sp
ram:0004197c  jmp [lp]
*/
