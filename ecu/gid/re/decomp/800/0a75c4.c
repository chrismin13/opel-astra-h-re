// FUN_ram_000a75c4 @ ram:000a75c4  (230 bytes)

void FUN_ram_000a75c4(undefined1 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  uStack_a = 0x80;
  FUN_ram_000a8068(0xa0,0,&uStack_a,1);
  FUN_ram_000abd58(&DAT_ram_01041928,0,7);
  DAT_ram_0104192d = DAT_ram_0104635b & 0x1f;
  DAT_ram_0104192c = FUN_ram_000a772e(*param_1);
  DAT_ram_0104192b = FUN_ram_000a772e(param_1[1]);
  DAT_ram_0104192a = FUN_ram_000a772e(param_1[2]);
  DAT_ram_01041929 = FUN_ram_000a772e(param_1[3]);
  FUN_ram_000a8068(0xa0,9,&DAT_ram_01041928,7);
  uStack_9 = 0xb0;
  FUN_ram_000a8068(0xa0,8,&uStack_9,1);
  uStack_a = 4;
  FUN_ram_000a8068(0xa0,0,&uStack_a,1);
  return;
}


/* ---- disassembly ----
ram:000a75c4  add -0xc,sp
ram:000a75c6  st.w lp,0x8[sp]
ram:000a75ca  st.w r29,0x4[sp]
ram:000a75ce  mov r6,r29
ram:000a75d0  st.b r0,0x2[sp]
ram:000a75d4  st.b r0,0x3[sp]
ram:000a75d8  movea 0x80,r0,r17
ram:000a75dc  st.b r17,0x2[sp]
ram:000a75e0  movea 0xa0,r0,r6
ram:000a75e4  mov 0x0,r7
ram:000a75e6  movea 0x2,sp,r8
ram:000a75ea  mov 0x1,r9
ram:000a75ec  jarl 0x000a8068,lp
ram:000a75f0  mov 0x1041928,r6
ram:000a75f6  mov 0x0,r7
ram:000a75f8  mov 0x7,r8
ram:000a75fa  jarl 0x000abd58,lp
ram:000a75fe  movhi 0x104,r0,r16
ram:000a7602  ld.bu 0x635b[r16],r16
ram:000a7606  andi 0x1f,r16,r15
ram:000a760a  mov r15,r14
ram:000a760c  zxb r14
ram:000a760e  movhi 0x104,r0,r1
ram:000a7612  st.b r14,0x192d[r1]
ram:000a7616  ld.bu 0x0[r29],r13
ram:000a761a  mov r13,r6
ram:000a761c  jarl 0x000a772e,lp
ram:000a7620  movhi 0x104,r0,r1
ram:000a7624  st.b r10,0x192c[r1]
ram:000a7628  ld.bu 0x1[r29],r12
ram:000a762c  mov r12,r6
ram:000a762e  jarl 0x000a772e,lp
ram:000a7632  movhi 0x104,r0,r1
ram:000a7636  st.b r10,0x192b[r1]
ram:000a763a  ld.bu 0x2[r29],r11
ram:000a763e  mov r11,r6
ram:000a7640  jarl 0x000a772e,lp
ram:000a7644  movhi 0x104,r0,r1
ram:000a7648  st.b r10,0x192a[r1]
ram:000a764c  ld.bu 0x3[r29],r10
ram:000a7650  mov r10,r6
ram:000a7652  jarl 0x000a772e,lp
ram:000a7656  movhi 0x104,r0,r1
ram:000a765a  st.b r10,0x1929[r1]
ram:000a765e  mov 0x1041928,r8
ram:000a7664  movea 0xa0,r0,r6
ram:000a7668  mov 0x9,r7
ram:000a766a  mov 0x7,r9
ram:000a766c  jarl 0x000a8068,lp
ram:000a7670  movea 0xb0,r0,r17
ram:000a7674  st.b r17,0x3[sp]
ram:000a7678  movea 0xa0,r0,r6
ram:000a767c  mov 0x8,r7
ram:000a767e  movea 0x3,sp,r8
ram:000a7682  mov 0x1,r9
ram:000a7684  jarl 0x000a8068,lp
ram:000a7688  mov 0x4,r16
ram:000a768a  st.b r16,0x2[sp]
ram:000a768e  movea 0xa0,r0,r6
ram:000a7692  mov 0x0,r7
ram:000a7694  movea 0x2,sp,r8
ram:000a7698  mov 0x1,r9
ram:000a769a  jarl 0x000a8068,lp
ram:000a769e  ld.w 0x8[sp],lp
ram:000a76a2  ld.w 0x4[sp],r29
ram:000a76a6  add 0xc,sp
ram:000a76a8  jmp [lp]
*/
