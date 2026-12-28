// ft_start_loader @ ram:0006c970  (186 bytes)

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
  
  uStack_d = DAT_ram_000ce625;
  local_c = DAT_ram_000ce61d;
  local_b = DAT_ram_000ce61e;
  local_a = DAT_ram_000ce61f;
  uStack_9 = DAT_ram_000ce620;
  uStack_8 = DAT_ram_000ce621;
  uStack_7 = DAT_ram_000ce622;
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
ram:0006c970  add -0x10,sp
ram:0006c972  st.w lp,0xc[sp]
ram:0006c976  movhi 0xd,r0,r17
ram:0006c97a  ld.bu -0x19db[r17],r17
ram:0006c97e  st.b r17,0x3[sp]
ram:0006c982  mov 0xce61d,r16
ram:0006c988  movea 0x4,sp,r15
ram:0006c98c  ld.b 0x0[r16],r14
ram:0006c990  st.b r14,0x0[r15]
ram:0006c994  ld.b 0x1[r16],r13
ram:0006c998  st.b r13,0x1[r15]
ram:0006c99c  ld.b 0x2[r16],r12
ram:0006c9a0  st.b r12,0x2[r15]
ram:0006c9a4  ld.b 0x3[r16],r11
ram:0006c9a8  st.b r11,0x3[r15]
ram:0006c9ac  ld.b 0x4[r16],r10
ram:0006c9b0  st.b r10,0x4[r15]
ram:0006c9b4  ld.b 0x5[r16],r17
ram:0006c9b8  st.b r17,0x5[r15]
ram:0006c9bc  mov 0x2,r6
ram:0006c9be  movea 0x3,sp,r7
ram:0006c9c2  mov 0x1,r8
ram:0006c9c4  jarl 0x000a630c,lp
ram:0006c9c8  cmp r0,r10
ram:0006c9ca  be 0x0006c9ec
ram:0006c9cc  movea 0xd0,r0,r6
ram:0006c9d0  movea 0x4,sp,r7
ram:0006c9d4  mov 0x6,r8
ram:0006c9d6  jarl 0x00039a90,lp
ram:0006c9da  jarl 0x000a6448,lp
ram:0006c9de  clr1 0x1,-0xbd8[r0]
ram:0006c9e2  clr1 0x1,-0xbb8[r0]
ram:0006c9e6  clr1 0x1,-0xbf8[r0]
ram:0006c9ea  LAB_ram_0006c9ea: br 0x0006c9ea
ram:0006c9ec  LAB_ram_0006c9ec: movea 0x10,r0,r16
ram:0006c9f0  st.b r16,0x4[sp]
ram:0006c9f4  movea 0x4,sp,r14
ram:0006c9f8  addi 0x1,r14,r15
ram:0006c9fc  movea 0x11,r0,r13
ram:0006ca00  st.b r13,0x0[r15]
ram:0006ca04  movea 0x4,sp,r11
ram:0006ca08  addi 0x2,r11,r12
ram:0006ca0c  mov 0x2,r10
ram:0006ca0e  st.b r10,0x0[r12]
ram:0006ca12  movea 0xd0,r0,r6
ram:0006ca16  movea 0x4,sp,r7
ram:0006ca1a  mov 0x6,r8
ram:0006ca1c  jarl 0x00039a90,lp
ram:0006ca20  ld.w 0xc[sp],lp
ram:0006ca24  addi 0x10,sp,sp
ram:0006ca28  jmp [lp]
*/
