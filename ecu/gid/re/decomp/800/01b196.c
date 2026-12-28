// FUN_ram_0001b196 @ ram:0001b196  (398 bytes)

void FUN_ram_0001b196(void)

{
  int iVar1;
  
  DAT_ram_01003194 = &DAT_ram_01003200;
  DAT_ram_01003190 = 0xff;
  DAT_ram_0100319f = 0;
  FUN_ram_000abd58(&DAT_ram_0100318a,0,3);
  DAT_ram_01003150 = 0;
  DAT_ram_01003154 = 0;
  DAT_ram_01003158 = 0;
  DAT_ram_0100315c = 0;
  DAT_ram_01003148 = 0;
  DAT_ram_01003144 = 0;
  DAT_ram_01003160 = 0xffff;
  DAT_ram_01003162 = 0xffff;
  DAT_ram_01003164 = 0xffff;
  DAT_ram_01003166 = 0xffff;
  DAT_ram_0100316e = 0;
  DAT_ram_0100316f = 0;
  DAT_ram_01003170 = 0;
  DAT_ram_01003172 = 0;
  DAT_ram_01003173 = 0;
  DAT_ram_01003174 = 0;
  DAT_ram_01003175 = 0;
  DAT_ram_01003176 = 0;
  DAT_ram_01003177 = 0;
  DAT_ram_01003178 = 0;
  DAT_ram_0100317a = 0;
  DAT_ram_0100317b = 0;
  DAT_ram_0100317c = 0;
  DAT_ram_0100317d = 0;
  DAT_ram_0100317e = 0;
  DAT_ram_0100317f = 0;
  DAT_ram_01003180 = 0;
  DAT_ram_01003181 = 0;
  DAT_ram_01003182 = 0;
  DAT_ram_01003183 = 2;
  DAT_ram_01003186 = 0;
  FUN_ram_0001d800();
  iVar1 = FUN_ram_0003f0d0();
  if ((iVar1 == 0xff) || (iVar1 = FUN_ram_0003f0d6(), iVar1 != 0)) {
    DAT_ram_01003171 = 1;
    DAT_ram_01003168 = 0xffff;
  }
  else {
    DAT_ram_01003171 = 0;
    DAT_ram_01003168 = 1000;
  }
  FUN_ram_0001e680();
  return;
}


/* ---- disassembly ----
ram:0001b196  add -0x4,sp
ram:0001b198  st.w lp,0x0[sp]
ram:0001b19c  mov 0x1003200,r17
ram:0001b1a2  movhi 0x100,r0,r1
ram:0001b1a6  st.w r17,0x3194[r1]
ram:0001b1aa  movea 0xff,r0,r16
ram:0001b1ae  movhi 0x100,r0,r1
ram:0001b1b2  st.h r16,0x3190[r1]
ram:0001b1b6  movhi 0x100,r0,r1
ram:0001b1ba  st.b r0,0x319f[r1]
ram:0001b1be  mov 0x100318a,r6
ram:0001b1c4  mov 0x0,r7
ram:0001b1c6  mov 0x3,r8
ram:0001b1c8  jarl 0x000abd58,lp
ram:0001b1cc  movhi 0x100,r0,r1
ram:0001b1d0  st.w r0,0x3150[r1]
ram:0001b1d4  movhi 0x100,r0,r1
ram:0001b1d8  st.w r0,0x3154[r1]
ram:0001b1dc  movhi 0x100,r0,r1
ram:0001b1e0  st.w r0,0x3158[r1]
ram:0001b1e4  movhi 0x100,r0,r1
ram:0001b1e8  st.w r0,0x315c[r1]
ram:0001b1ec  movhi 0x100,r0,r1
ram:0001b1f0  st.w r0,0x3148[r1]
ram:0001b1f4  movhi 0x100,r0,r1
ram:0001b1f8  st.w r0,0x3144[r1]
ram:0001b1fc  ori 0xffff,r0,r15
ram:0001b200  movhi 0x100,r0,r1
ram:0001b204  st.h r15,0x3160[r1]
ram:0001b208  ori 0xffff,r0,r14
ram:0001b20c  movhi 0x100,r0,r1
ram:0001b210  st.h r14,0x3162[r1]
ram:0001b214  ori 0xffff,r0,r13
ram:0001b218  movhi 0x100,r0,r1
ram:0001b21c  st.h r13,0x3164[r1]
ram:0001b220  ori 0xffff,r0,r12
ram:0001b224  movhi 0x100,r0,r1
ram:0001b228  st.h r12,0x3166[r1]
ram:0001b22c  movhi 0x100,r0,r1
ram:0001b230  st.b r0,0x316e[r1]
ram:0001b234  movhi 0x100,r0,r1
ram:0001b238  st.b r0,0x316f[r1]
ram:0001b23c  movhi 0x100,r0,r1
ram:0001b240  st.b r0,0x3170[r1]
ram:0001b244  movhi 0x100,r0,r1
ram:0001b248  st.b r0,0x3172[r1]
ram:0001b24c  movhi 0x100,r0,r1
ram:0001b250  st.b r0,0x3173[r1]
ram:0001b254  movhi 0x100,r0,r1
ram:0001b258  st.b r0,0x3174[r1]
ram:0001b25c  movhi 0x100,r0,r1
ram:0001b260  st.b r0,0x3175[r1]
ram:0001b264  movhi 0x100,r0,r1
ram:0001b268  st.b r0,0x3176[r1]
ram:0001b26c  movhi 0x100,r0,r1
ram:0001b270  st.b r0,0x3177[r1]
ram:0001b274  movhi 0x100,r0,r1
ram:0001b278  st.b r0,0x3178[r1]
ram:0001b27c  movhi 0x100,r0,r1
ram:0001b280  st.b r0,0x317a[r1]
ram:0001b284  movhi 0x100,r0,r1
ram:0001b288  st.b r0,0x317b[r1]
ram:0001b28c  movhi 0x100,r0,r1
ram:0001b290  st.b r0,0x317c[r1]
ram:0001b294  movhi 0x100,r0,r1
ram:0001b298  st.b r0,0x317d[r1]
ram:0001b29c  movhi 0x100,r0,r1
ram:0001b2a0  st.b r0,0x317e[r1]
ram:0001b2a4  movhi 0x100,r0,r1
ram:0001b2a8  st.b r0,0x317f[r1]
ram:0001b2ac  movhi 0x100,r0,r1
ram:0001b2b0  st.b r0,0x3180[r1]
ram:0001b2b4  movhi 0x100,r0,r1
ram:0001b2b8  st.b r0,0x3181[r1]
ram:0001b2bc  movhi 0x100,r0,r1
ram:0001b2c0  st.b r0,0x3182[r1]
ram:0001b2c4  mov 0x2,r11
ram:0001b2c6  movhi 0x100,r0,r1
ram:0001b2ca  st.b r11,0x3183[r1]
ram:0001b2ce  movhi 0x100,r0,r1
ram:0001b2d2  st.b r0,0x3186[r1]
ram:0001b2d6  jarl 0x0001d800,lp
ram:0001b2da  jarl 0x0003f0d0,lp
ram:0001b2de  addi -0xff,r10,r0
ram:0001b2e2  be 0x0001b2ec
ram:0001b2e4  jarl 0x0003f0d6,lp
ram:0001b2e8  cmp r0,r10
ram:0001b2ea  bnh 0x0001b304
ram:0001b2ec  LAB_ram_0001b2ec: mov 0x1,r10
ram:0001b2ee  movhi 0x100,r0,r1
ram:0001b2f2  st.b r10,0x3171[r1]
ram:0001b2f6  ori 0xffff,r0,r17
ram:0001b2fa  movhi 0x100,r0,r1
ram:0001b2fe  st.h r17,0x3168[r1]
ram:0001b302  br 0x0001b318
ram:0001b304  LAB_ram_0001b304: movhi 0x100,r0,r1
ram:0001b308  st.b r0,0x3171[r1]
ram:0001b30c  movea 0x3e8,r0,r16
ram:0001b310  movhi 0x100,r0,r1
ram:0001b314  st.h r16,0x3168[r1]
ram:0001b318  LAB_ram_0001b318: jarl 0x0001e680,lp
ram:0001b31c  ld.w 0x0[sp],lp
ram:0001b320  add 0x4,sp
ram:0001b322  jmp [lp]
*/
