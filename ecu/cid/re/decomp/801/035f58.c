// clock_set_auto @ ram:00035f58  (122 bytes)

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
ram:00035f58  add -0x10,sp
ram:00035f5a  st.w lp,0xc[sp]
ram:00035f5e  st.w r28,0x8[sp]
ram:00035f62  st.w r29,0x4[sp]
ram:00035f66  mov r7,r29
ram:00035f68  zxb r29
ram:00035f6a  mov 0x0,r28
ram:00035f6c  movea 0x8a,r0,r6
ram:00035f70  movea 0x3,sp,r7
ram:00035f74  mov 0x1,r8
ram:00035f76  jarl 0x000694b0,lp
ram:00035f7a  mov r10,r11
ram:00035f7c  cmp r0,r11
ram:00035f7e  be 0x00035fb8
ram:00035f80  mov r29,r17
ram:00035f82  cmp r0,r17
ram:00035f84  be 0x00035f90
ram:00035f86  movea 0x3,sp,r16
ram:00035f8a  set1 0x4,0x0[r16]
ram:00035f8e  br 0x00035f9c
ram:00035f90  LAB_ram_00035f90: ld.bu 0x3[sp],r15
ram:00035f94  andi 0xef,r15,r15
ram:00035f98  st.b r15,0x3[sp]
ram:00035f9c  LAB_ram_00035f9c: movea 0x8a,r0,r6
ram:00035fa0  movea 0x3,sp,r7
ram:00035fa4  mov 0x1,r8
ram:00035fa6  jarl 0x00069156,lp
ram:00035faa  mov r10,r28
ram:00035fac  movea 0xeb,r0,r6
ram:00035fb0  mov 0x0,r7
ram:00035fb2  mov 0x0,r8
ram:00035fb4  jarl 0x00039c00,lp
ram:00035fb8  LAB_ram_00035fb8: mov r28,r14
ram:00035fba  mov r14,r11
ram:00035fbc  zxb r11
ram:00035fbe  mov r11,r10
ram:00035fc0  ld.w 0xc[sp],lp
ram:00035fc4  ld.w 0x4[sp],r29
ram:00035fc8  ld.w 0x8[sp],r28
ram:00035fcc  addi 0x10,sp,sp
ram:00035fd0  jmp [lp]
*/
