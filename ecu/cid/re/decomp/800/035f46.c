// clock_set_auto @ ram:00035f46  (122 bytes)

/* (on) Writes EEPROM 0x8A bit 4, message 0xEB */

undefined1 clock_set_auto(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte local_d;
  
  uVar1 = 0;
  iVar2 = eeprom_read(0x8a,&local_d,1);
  if (iVar2 != 0) {
    if (param_2 == '\0') {
      local_d = local_d & 0xef;
    }
    else {
      local_d = local_d | 0x10;
    }
    uVar1 = eeprom_write(0x8a,&local_d,1);
    cs_post_message(0xeb,0,0);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00035f46  add -0x10,sp
ram:00035f48  st.w lp,0xc[sp]
ram:00035f4c  st.w r28,0x8[sp]
ram:00035f50  st.w r29,0x4[sp]
ram:00035f54  mov r7,r29
ram:00035f56  zxb r29
ram:00035f58  mov 0x0,r28
ram:00035f5a  movea 0x8a,r0,r6
ram:00035f5e  movea 0x3,sp,r7
ram:00035f62  mov 0x1,r8
ram:00035f64  jarl 0x00069348,lp
ram:00035f68  mov r10,r11
ram:00035f6a  cmp r0,r11
ram:00035f6c  be 0x00035fa6
ram:00035f6e  mov r29,r17
ram:00035f70  cmp r0,r17
ram:00035f72  be 0x00035f7e
ram:00035f74  movea 0x3,sp,r16
ram:00035f78  set1 0x4,0x0[r16]
ram:00035f7c  br 0x00035f8a
ram:00035f7e  LAB_ram_00035f7e: ld.bu 0x3[sp],r15
ram:00035f82  andi 0xef,r15,r15
ram:00035f86  st.b r15,0x3[sp]
ram:00035f8a  LAB_ram_00035f8a: movea 0x8a,r0,r6
ram:00035f8e  movea 0x3,sp,r7
ram:00035f92  mov 0x1,r8
ram:00035f94  jarl 0x0006904e,lp
ram:00035f98  mov r10,r28
ram:00035f9a  movea 0xeb,r0,r6
ram:00035f9e  mov 0x0,r7
ram:00035fa0  mov 0x0,r8
ram:00035fa2  jarl 0x00039be2,lp
ram:00035fa6  LAB_ram_00035fa6: mov r28,r14
ram:00035fa8  mov r14,r11
ram:00035faa  zxb r11
ram:00035fac  mov r11,r10
ram:00035fae  ld.w 0xc[sp],lp
ram:00035fb2  ld.w 0x4[sp],r29
ram:00035fb6  ld.w 0x8[sp],r28
ram:00035fba  addi 0x10,sp,sp
ram:00035fbe  jmp [lp]
*/
