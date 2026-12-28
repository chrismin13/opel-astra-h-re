// FUN_ram_0006e2e2 @ ram:0006e2e2  (186 bytes)

void FUN_ram_0006e2e2(void)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  uStack_d = DAT_ram_000d3d81;
  local_c = DAT_ram_000d3d79;
  local_b = DAT_ram_000d3d7a;
  local_a = DAT_ram_000d3d7b;
  uStack_9 = DAT_ram_000d3d7c;
  uStack_8 = DAT_ram_000d3d7d;
  uStack_7 = DAT_ram_000d3d7e;
  iVar1 = FUN_ram_000a91cc(2,&uStack_d,1);
  if (iVar1 != 0) {
    cs_post_message(0xd0,&local_c,6);
    FUN_ram_000a9308();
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
ram:0006e2e2  add -0x10,sp
ram:0006e2e4  st.w lp,0xc[sp]
ram:0006e2e8  movhi 0xd,r0,r17
ram:0006e2ec  ld.bu 0x3d81[r17],r17
ram:0006e2f0  st.b r17,0x3[sp]
ram:0006e2f4  mov 0xd3d79,r16
ram:0006e2fa  movea 0x4,sp,r15
ram:0006e2fe  ld.b 0x0[r16],r14
ram:0006e302  st.b r14,0x0[r15]
ram:0006e306  ld.b 0x1[r16],r13
ram:0006e30a  st.b r13,0x1[r15]
ram:0006e30e  ld.b 0x2[r16],r12
ram:0006e312  st.b r12,0x2[r15]
ram:0006e316  ld.b 0x3[r16],r11
ram:0006e31a  st.b r11,0x3[r15]
ram:0006e31e  ld.b 0x4[r16],r10
ram:0006e322  st.b r10,0x4[r15]
ram:0006e326  ld.b 0x5[r16],r17
ram:0006e32a  st.b r17,0x5[r15]
ram:0006e32e  mov 0x2,r6
ram:0006e330  movea 0x3,sp,r7
ram:0006e334  mov 0x1,r8
ram:0006e336  jarl 0x000a91cc,lp
ram:0006e33a  cmp r0,r10
ram:0006e33c  be 0x0006e35e
ram:0006e33e  movea 0xd0,r0,r6
ram:0006e342  movea 0x4,sp,r7
ram:0006e346  mov 0x6,r8
ram:0006e348  jarl 0x0003a250,lp
ram:0006e34c  jarl 0x000a9308,lp
ram:0006e350  clr1 0x1,-0xbd8[r0]
ram:0006e354  clr1 0x1,-0xbb8[r0]
ram:0006e358  clr1 0x1,-0xbf8[r0]
ram:0006e35c  LAB_ram_0006e35c: br 0x0006e35c
ram:0006e35e  LAB_ram_0006e35e: movea 0x10,r0,r16
ram:0006e362  st.b r16,0x4[sp]
ram:0006e366  movea 0x4,sp,r14
ram:0006e36a  addi 0x1,r14,r15
ram:0006e36e  movea 0x11,r0,r13
ram:0006e372  st.b r13,0x0[r15]
ram:0006e376  movea 0x4,sp,r11
ram:0006e37a  addi 0x2,r11,r12
ram:0006e37e  mov 0x2,r10
ram:0006e380  st.b r10,0x0[r12]
ram:0006e384  movea 0xd0,r0,r6
ram:0006e388  movea 0x4,sp,r7
ram:0006e38c  mov 0x6,r8
ram:0006e38e  jarl 0x0003a250,lp
ram:0006e392  ld.w 0xc[sp],lp
ram:0006e396  addi 0x10,sp,sp
ram:0006e39a  jmp [lp]
*/
