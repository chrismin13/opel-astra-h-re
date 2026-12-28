// FUN_ram_0006e226 @ ram:0006e226  (186 bytes)

void FUN_ram_0006e226(void)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  uStack_d = DAT_ram_000d2c79;
  local_c = DAT_ram_000d2c71;
  local_b = DAT_ram_000d2c72;
  local_a = DAT_ram_000d2c73;
  uStack_9 = DAT_ram_000d2c74;
  uStack_8 = DAT_ram_000d2c75;
  uStack_7 = DAT_ram_000d2c76;
  iVar1 = FUN_ram_000a8354(2,&uStack_d,1);
  if (iVar1 != 0) {
    cs_post_message(0xd0,&local_c,6);
    FUN_ram_000a8490();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  local_c = 0x10;
  local_b = 0x11;
  local_a = 2;
  cs_post_message(0xd0,&local_c,6);
  return;
}


/* ---- disassembly ----
ram:0006e226  add -0x10,sp
ram:0006e228  st.w lp,0xc[sp]
ram:0006e22c  movhi 0xd,r0,r17
ram:0006e230  ld.bu 0x2c79[r17],r17
ram:0006e234  st.b r17,0x3[sp]
ram:0006e238  mov 0xd2c71,r16
ram:0006e23e  movea 0x4,sp,r15
ram:0006e242  ld.b 0x0[r16],r14
ram:0006e246  st.b r14,0x0[r15]
ram:0006e24a  ld.b 0x1[r16],r13
ram:0006e24e  st.b r13,0x1[r15]
ram:0006e252  ld.b 0x2[r16],r12
ram:0006e256  st.b r12,0x2[r15]
ram:0006e25a  ld.b 0x3[r16],r11
ram:0006e25e  st.b r11,0x3[r15]
ram:0006e262  ld.b 0x4[r16],r10
ram:0006e266  st.b r10,0x4[r15]
ram:0006e26a  ld.b 0x5[r16],r17
ram:0006e26e  st.b r17,0x5[r15]
ram:0006e272  mov 0x2,r6
ram:0006e274  movea 0x3,sp,r7
ram:0006e278  mov 0x1,r8
ram:0006e27a  jarl 0x000a8354,lp
ram:0006e27e  cmp r0,r10
ram:0006e280  be 0x0006e2a2
ram:0006e282  movea 0xd0,r0,r6
ram:0006e286  movea 0x4,sp,r7
ram:0006e28a  mov 0x6,r8
ram:0006e28c  jarl 0x0003a4e6,lp
ram:0006e290  jarl 0x000a8490,lp
ram:0006e294  clr1 0x1,-0xbd8[r0]
ram:0006e298  clr1 0x1,-0xbb8[r0]
ram:0006e29c  clr1 0x1,-0xbf8[r0]
ram:0006e2a0  LAB_ram_0006e2a0: br 0x0006e2a0
ram:0006e2a2  LAB_ram_0006e2a2: movea 0x10,r0,r16
ram:0006e2a6  st.b r16,0x4[sp]
ram:0006e2aa  movea 0x4,sp,r14
ram:0006e2ae  addi 0x1,r14,r15
ram:0006e2b2  movea 0x11,r0,r13
ram:0006e2b6  st.b r13,0x0[r15]
ram:0006e2ba  movea 0x4,sp,r11
ram:0006e2be  addi 0x2,r11,r12
ram:0006e2c2  mov 0x2,r10
ram:0006e2c4  st.b r10,0x0[r12]
ram:0006e2c8  movea 0xd0,r0,r6
ram:0006e2cc  movea 0x4,sp,r7
ram:0006e2d0  mov 0x6,r8
ram:0006e2d2  jarl 0x0003a4e6,lp
ram:0006e2d6  ld.w 0xc[sp],lp
ram:0006e2da  addi 0x10,sp,sp
ram:0006e2de  jmp [lp]
*/
