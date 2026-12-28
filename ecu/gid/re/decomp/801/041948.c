// FUN_ram_00041948 @ ram:00041948  (196 bytes)

undefined4 FUN_ram_00041948(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2 + 1,&DAT_ram_01046c4f,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      FUN_ram_0003bf12(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    FUN_ram_0003bf12(0,1,1);
  }
  else if (*param_2 == '\x02') {
    FUN_ram_0003be68();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041948  add -0x8,sp
ram:0004194a  st.w lp,0x4[sp]
ram:0004194e  st.w r29,0x0[sp]
ram:00041952  mov r7,lp
ram:00041954  zxb r9
ram:00041956  mov 0x0,r29
ram:00041958  mov r9,r17
ram:0004195a  cmp r0,r17
ram:0004195c  be 0x000419e6
ram:0004195e  ld.bu 0x0[lp],r16
ram:00041962  cmp 0x1,r16
ram:00041964  bne 0x000419be
ram:00041966  addi 0x1,lp,r15
ram:0004196a  ld.bu 0x0[r15],r14
ram:0004196e  addi -0x65,r14,r0
ram:00041972  bc 0x000419b8
ram:00041974  addi 0x2,lp,r13
ram:00041978  ld.bu 0x0[r13],r12
ram:0004197c  mov r12,r10
ram:0004197e  mov r10,r11
ram:00041980  mov r11,r10
ram:00041982  shl 0x8,r10
ram:00041984  mov r10,r17
ram:00041986  zxh r17
ram:00041988  mov r17,r10
ram:0004198a  mov r10,r16
ram:0004198c  addi 0x3,lp,r15
ram:00041990  ld.bu 0x0[r15],r14
ram:00041994  mov r14,r13
ram:00041996  andi 0xff,r13,r12
ram:0004199a  mov r12,r11
ram:0004199c  or r16,r11
ram:0004199e  mov r11,r10
ram:000419a0  zxh r10
ram:000419a2  addi 0x1,lp,r17
ram:000419a6  ld.bu 0x0[r17],r16
ram:000419aa  mov r16,r7
ram:000419ac  mov r10,r15
ram:000419ae  mov r15,r8
ram:000419b0  mov 0x1,r6
ram:000419b2  jarl 0x0003bf12,lp
ram:000419b6  br 0x000419fa
ram:000419b8  LAB_ram_000419b8: movea 0x22,r0,r29
ram:000419bc  br 0x000419fa
ram:000419be  LAB_ram_000419be: ld.bu 0x0[lp],r14
ram:000419c2  cmp r0,r14
ram:000419c4  bne 0x000419d2
ram:000419c6  mov 0x0,r6
ram:000419c8  mov 0x1,r7
ram:000419ca  mov 0x1,r8
ram:000419cc  jarl 0x0003bf12,lp
ram:000419d0  br 0x000419fa
ram:000419d2  LAB_ram_000419d2: ld.bu 0x0[lp],r13
ram:000419d6  cmp 0x2,r13
ram:000419d8  bne 0x000419e0
ram:000419da  jarl 0x0003be68,lp
ram:000419de  br 0x000419fa
ram:000419e0  LAB_ram_000419e0: movea 0x31,r0,r29
ram:000419e4  br 0x000419fa
ram:000419e6  LAB_ram_000419e6: addi 0x1,lp,r12
ram:000419ea  mov r12,r6
ram:000419ec  mov 0x1046c4f,r7
ram:000419f2  movea 0x28,r0,r8
ram:000419f6  jarl 0x000acbce,lp
ram:000419fa  LAB_ram_000419fa: mov r29,r11
ram:000419fc  zxb r11
ram:000419fe  mov r11,r10
ram:00041a00  ld.w 0x4[sp],lp
ram:00041a04  ld.w 0x0[sp],r29
ram:00041a08  add 0x8,sp
ram:00041a0a  jmp [lp]
*/
