// ft_start_loader @ ram:0006cb14  (186 bytes)

/* Clock RAM byte 2 = marker, then restart into the loader */

void ft_start_loader(void)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  uStack_d = DAT_ram_000cf645;
  local_c = DAT_ram_000cf63d;
  local_b = DAT_ram_000cf63e;
  local_a = DAT_ram_000cf63f;
  uStack_9 = DAT_ram_000cf640;
  uStack_8 = DAT_ram_000cf641;
  uStack_7 = DAT_ram_000cf642;
  iVar1 = rtc_ram_write_chip(2,&uStack_d,1);
  if (iVar1 != 0) {
    cs_call_subscribers(0xd0,&local_c,6);
    rtc_ram_save();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  local_c = 0x10;
  local_b = 0x11;
  local_a = 2;
  cs_call_subscribers(0xd0,&local_c,6);
  return;
}


/* ---- disassembly ----
ram:0006cb14  add -0x10,sp
ram:0006cb16  st.w lp,0xc[sp]
ram:0006cb1a  movhi 0xd,r0,r17
ram:0006cb1e  ld.bu -0x9bb[r17],r17
ram:0006cb22  st.b r17,0x3[sp]
ram:0006cb26  mov 0xcf63d,r16
ram:0006cb2c  movea 0x4,sp,r15
ram:0006cb30  ld.b 0x0[r16],r14
ram:0006cb34  st.b r14,0x0[r15]
ram:0006cb38  ld.b 0x1[r16],r13
ram:0006cb3c  st.b r13,0x1[r15]
ram:0006cb40  ld.b 0x2[r16],r12
ram:0006cb44  st.b r12,0x2[r15]
ram:0006cb48  ld.b 0x3[r16],r11
ram:0006cb4c  st.b r11,0x3[r15]
ram:0006cb50  ld.b 0x4[r16],r10
ram:0006cb54  st.b r10,0x4[r15]
ram:0006cb58  ld.b 0x5[r16],r17
ram:0006cb5c  st.b r17,0x5[r15]
ram:0006cb60  mov 0x2,r6
ram:0006cb62  movea 0x3,sp,r7
ram:0006cb66  mov 0x1,r8
ram:0006cb68  jarl 0x000a71be,lp
ram:0006cb6c  cmp r0,r10
ram:0006cb6e  be 0x0006cb90
ram:0006cb70  movea 0xd0,r0,r6
ram:0006cb74  movea 0x4,sp,r7
ram:0006cb78  mov 0x6,r8
ram:0006cb7a  jarl 0x00039aae,lp
ram:0006cb7e  jarl 0x000a72fa,lp
ram:0006cb82  clr1 0x1,-0xbd8[r0]
ram:0006cb86  clr1 0x1,-0xbb8[r0]
ram:0006cb8a  clr1 0x1,-0xbf8[r0]
ram:0006cb8e  LAB_ram_0006cb8e: br 0x0006cb8e
ram:0006cb90  LAB_ram_0006cb90: movea 0x10,r0,r16
ram:0006cb94  st.b r16,0x4[sp]
ram:0006cb98  movea 0x4,sp,r14
ram:0006cb9c  addi 0x1,r14,r15
ram:0006cba0  movea 0x11,r0,r13
ram:0006cba4  st.b r13,0x0[r15]
ram:0006cba8  movea 0x4,sp,r11
ram:0006cbac  addi 0x2,r11,r12
ram:0006cbb0  mov 0x2,r10
ram:0006cbb2  st.b r10,0x0[r12]
ram:0006cbb6  movea 0xd0,r0,r6
ram:0006cbba  movea 0x4,sp,r7
ram:0006cbbe  mov 0x6,r8
ram:0006cbc0  jarl 0x00039aae,lp
ram:0006cbc4  ld.w 0xc[sp],lp
ram:0006cbc8  addi 0x10,sp,sp
ram:0006cbcc  jmp [lp]
*/
