// diag_ms_init @ ram:0001b23e  (398 bytes)

/* Clears the diagnosis session; without a stored seed the unit counts as unlocked, otherwise 10 s
   wait */

void diag_ms_init(void)

{
  int iVar1;
  
  DAT_ram_01083980 = &DAT_ram_010839ec;
  DAT_ram_0108397c = 0xff;
  DAT_ram_0108398b = 0;
  memset(&DAT_ram_01083976,0,3);
  DAT_ram_0108393c = 0;
  DAT_ram_01083940 = 0;
  DAT_ram_01083944 = 0;
  DAT_ram_01083948 = 0;
  DAT_ram_01083934 = 0;
  DAT_ram_01083930 = 0;
  DAT_ram_0108394c = 0xffff;
  DAT_ram_0108394e = 0xffff;
  DAT_ram_01083950 = 0xffff;
  DAT_ram_01083952 = 0xffff;
  DAT_ram_0108395a = 0;
  DAT_ram_0108395b = 0;
  DAT_ram_0108395c = 0;
  DAT_ram_0108395e = 0;
  DAT_ram_0108395f = 0;
  DAT_ram_01083960 = 0;
  DAT_ram_01083961 = 0;
  DAT_ram_01083962 = 0;
  DAT_ram_01083963 = 0;
  DAT_ram_01083964 = 0;
  DAT_ram_01083966 = 0;
  DAT_ram_01083967 = 0;
  DAT_ram_01083968 = 0;
  DAT_ram_01083969 = 0;
  DAT_ram_0108396a = 0;
  DAT_ram_0108396b = 0;
  DAT_ram_0108396c = 0;
  DAT_ram_0108396d = 0;
  DAT_ram_0108396e = 0;
  DAT_ram_0108396f = 2;
  DAT_ram_01083972 = 0;
  dpid_list_clear();
  iVar1 = diag_return_0b();
  if ((iVar1 == 0xff) || (iVar1 = diag_return_FEa(), iVar1 != 0)) {
    DAT_ram_0108395d = 1;
    DAT_ram_01083954 = 0xffff;
  }
  else {
    DAT_ram_0108395d = 0;
    DAT_ram_01083954 = 1000;
  }
  dtc_clear_all();
  return;
}


/* ---- disassembly ----
ram:0001b23e  add -0x4,sp
ram:0001b240  st.w lp,0x0[sp]
ram:0001b244  mov 0x10839ec,r17
ram:0001b24a  movhi 0x108,r0,r1
ram:0001b24e  st.w r17,0x3980[r1]
ram:0001b252  movea 0xff,r0,r16
ram:0001b256  movhi 0x108,r0,r1
ram:0001b25a  st.h r16,0x397c[r1]
ram:0001b25e  movhi 0x108,r0,r1
ram:0001b262  st.b r0,0x398b[r1]
ram:0001b266  mov 0x1083976,r6
ram:0001b26c  mov 0x0,r7
ram:0001b26e  mov 0x3,r8
ram:0001b270  jarl 0x000aad42,lp
ram:0001b274  movhi 0x108,r0,r1
ram:0001b278  st.w r0,0x393c[r1]
ram:0001b27c  movhi 0x108,r0,r1
ram:0001b280  st.w r0,0x3940[r1]
ram:0001b284  movhi 0x108,r0,r1
ram:0001b288  st.w r0,0x3944[r1]
ram:0001b28c  movhi 0x108,r0,r1
ram:0001b290  st.w r0,0x3948[r1]
ram:0001b294  movhi 0x108,r0,r1
ram:0001b298  st.w r0,0x3934[r1]
ram:0001b29c  movhi 0x108,r0,r1
ram:0001b2a0  st.w r0,0x3930[r1]
ram:0001b2a4  ori 0xffff,r0,r15
ram:0001b2a8  movhi 0x108,r0,r1
ram:0001b2ac  st.h r15,0x394c[r1]
ram:0001b2b0  ori 0xffff,r0,r14
ram:0001b2b4  movhi 0x108,r0,r1
ram:0001b2b8  st.h r14,0x394e[r1]
ram:0001b2bc  ori 0xffff,r0,r13
ram:0001b2c0  movhi 0x108,r0,r1
ram:0001b2c4  st.h r13,0x3950[r1]
ram:0001b2c8  ori 0xffff,r0,r12
ram:0001b2cc  movhi 0x108,r0,r1
ram:0001b2d0  st.h r12,0x3952[r1]
ram:0001b2d4  movhi 0x108,r0,r1
ram:0001b2d8  st.b r0,0x395a[r1]
ram:0001b2dc  movhi 0x108,r0,r1
ram:0001b2e0  st.b r0,0x395b[r1]
ram:0001b2e4  movhi 0x108,r0,r1
ram:0001b2e8  st.b r0,0x395c[r1]
ram:0001b2ec  movhi 0x108,r0,r1
ram:0001b2f0  st.b r0,0x395e[r1]
ram:0001b2f4  movhi 0x108,r0,r1
ram:0001b2f8  st.b r0,0x395f[r1]
ram:0001b2fc  movhi 0x108,r0,r1
ram:0001b300  st.b r0,0x3960[r1]
ram:0001b304  movhi 0x108,r0,r1
ram:0001b308  st.b r0,0x3961[r1]
ram:0001b30c  movhi 0x108,r0,r1
ram:0001b310  st.b r0,0x3962[r1]
ram:0001b314  movhi 0x108,r0,r1
ram:0001b318  st.b r0,0x3963[r1]
ram:0001b31c  movhi 0x108,r0,r1
ram:0001b320  st.b r0,0x3964[r1]
ram:0001b324  movhi 0x108,r0,r1
ram:0001b328  st.b r0,0x3966[r1]
ram:0001b32c  movhi 0x108,r0,r1
ram:0001b330  st.b r0,0x3967[r1]
ram:0001b334  movhi 0x108,r0,r1
ram:0001b338  st.b r0,0x3968[r1]
ram:0001b33c  movhi 0x108,r0,r1
ram:0001b340  st.b r0,0x3969[r1]
ram:0001b344  movhi 0x108,r0,r1
ram:0001b348  st.b r0,0x396a[r1]
ram:0001b34c  movhi 0x108,r0,r1
ram:0001b350  st.b r0,0x396b[r1]
ram:0001b354  movhi 0x108,r0,r1
ram:0001b358  st.b r0,0x396c[r1]
ram:0001b35c  movhi 0x108,r0,r1
ram:0001b360  st.b r0,0x396d[r1]
ram:0001b364  movhi 0x108,r0,r1
ram:0001b368  st.b r0,0x396e[r1]
ram:0001b36c  mov 0x2,r11
ram:0001b36e  movhi 0x108,r0,r1
ram:0001b372  st.b r11,0x396f[r1]
ram:0001b376  movhi 0x108,r0,r1
ram:0001b37a  st.b r0,0x3972[r1]
ram:0001b37e  jarl 0x0001d8a8,lp
ram:0001b382  jarl 0x0003e698,lp
ram:0001b386  addi -0xff,r10,r0
ram:0001b38a  be 0x0001b394
ram:0001b38c  jarl 0x0003e69e,lp
ram:0001b390  cmp r0,r10
ram:0001b392  bnh 0x0001b3ac
ram:0001b394  LAB_ram_0001b394: mov 0x1,r10
ram:0001b396  movhi 0x108,r0,r1
ram:0001b39a  st.b r10,0x395d[r1]
ram:0001b39e  ori 0xffff,r0,r17
ram:0001b3a2  movhi 0x108,r0,r1
ram:0001b3a6  st.h r17,0x3954[r1]
ram:0001b3aa  br 0x0001b3c0
ram:0001b3ac  LAB_ram_0001b3ac: movhi 0x108,r0,r1
ram:0001b3b0  st.b r0,0x395d[r1]
ram:0001b3b4  movea 0x3e8,r0,r16
ram:0001b3b8  movhi 0x108,r0,r1
ram:0001b3bc  st.h r16,0x3954[r1]
ram:0001b3c0  LAB_ram_0001b3c0: jarl 0x0001e728,lp
ram:0001b3c4  ld.w 0x0[sp],lp
ram:0001b3c8  add 0x4,sp
ram:0001b3ca  jmp [lp]
*/
