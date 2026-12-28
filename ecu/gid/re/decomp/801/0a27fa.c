// FUN_ram_000a27fa @ ram:000a27fa  (588 bytes)

void FUN_ram_000a27fa(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_ram_01041e08 = FUN_ram_0002e9d0(7);
  FUN_ram_00039df2(0xb6,0,0xd);
  FUN_ram_00039df2(0xb7,0,0xd);
  FUN_ram_00039df2(0xb8,0,0xd);
  FUN_ram_00039df2(0xb9,0,0xd);
  FUN_ram_00039df2(0xba,0,0xd);
  FUN_ram_00039df2(0xbb,0,0xd);
  FUN_ram_00039df2(0xbc,0,0xd);
  FUN_ram_00039df2(0xbd,0,0xd);
  FUN_ram_00039df2(0xbe,0,0xd);
  FUN_ram_0002e9d0(7);
  FUN_ram_000acbce(&DAT_ram_01041e1c,&DAT_ram_000dba68,0x280);
  uVar2 = 0;
  do {
    if (*(int *)(&DAT_ram_01041e24 + (short)uVar2 * 0x14) == 0) {
      *(undefined4 *)(&DAT_ram_01041e20 + (short)uVar2 * 0x14) = 2;
    }
    else if (*(int *)(&DAT_ram_01041e24 + (short)uVar2 * 0x14) == 1) {
      (&DAT_ram_01041e20)[(short)uVar2 * 0x14] = 0;
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("Unknown key type when initializing key array");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar3 = 0;
  do {
    (&DAT_ram_01002486)[uVar3 * 0x10] = 0;
    if ((&DAT_ram_01002490)[uVar3 * 0x10] == '\0') {
      *(undefined4 *)(&DAT_ram_0100248c + uVar3 * 0x10) = 2;
    }
    else if ((&DAT_ram_01002490)[uVar3 * 0x10] == '\x02') {
      (&DAT_ram_0100248c)[uVar3 * 0x10] = 0;
      (&DAT_ram_01002484)[uVar3 * 8] = 0;
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("Unknown key type when initializing swc-buttons array");
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 7);
  FUN_ram_000acbce(&DAT_ram_0104209c,&DAT_ram_000dbce8,0x134);
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 != 0) {
    DAT_ram_01042124 = 6;
    DAT_ram_01042128 = 0x7e;
    DAT_ram_0104212c = 0x7e;
    DAT_ram_01042130 = 1;
    FUN_ram_000a52aa(1);
  }
  DAT_ram_01041e10 = 0;
  DAT_ram_01041e11 = 0;
  DAT_ram_01041e0c = 0;
  DAT_ram_01041e12 = 0;
  FUN_ram_000acc18(&DAT_ram_01041e16,0,3);
  return;
}


/* ---- disassembly ----
ram:000a27fa  add -0x8,sp
ram:000a27fc  st.w lp,0x4[sp]
ram:000a2800  st.w r29,0x0[sp]
ram:000a2804  mov 0x7,r6
ram:000a2806  jarl 0x0002e9d0,lp
ram:000a280a  movhi 0x104,r0,r1
ram:000a280e  st.w r10,0x1e08[r1]
ram:000a2812  movea 0xb6,r0,r6
ram:000a2816  mov 0x0,r7
ram:000a2818  mov 0xd,r8
ram:000a281a  jarl 0x00039df2,lp
ram:000a281e  movea 0xb7,r0,r6
ram:000a2822  mov 0x0,r7
ram:000a2824  mov 0xd,r8
ram:000a2826  jarl 0x00039df2,lp
ram:000a282a  movea 0xb8,r0,r6
ram:000a282e  mov 0x0,r7
ram:000a2830  mov 0xd,r8
ram:000a2832  jarl 0x00039df2,lp
ram:000a2836  movea 0xb9,r0,r6
ram:000a283a  mov 0x0,r7
ram:000a283c  mov 0xd,r8
ram:000a283e  jarl 0x00039df2,lp
ram:000a2842  movea 0xba,r0,r6
ram:000a2846  mov 0x0,r7
ram:000a2848  mov 0xd,r8
ram:000a284a  jarl 0x00039df2,lp
ram:000a284e  movea 0xbb,r0,r6
ram:000a2852  mov 0x0,r7
ram:000a2854  mov 0xd,r8
ram:000a2856  jarl 0x00039df2,lp
ram:000a285a  movea 0xbc,r0,r6
ram:000a285e  mov 0x0,r7
ram:000a2860  mov 0xd,r8
ram:000a2862  jarl 0x00039df2,lp
ram:000a2866  movea 0xbd,r0,r6
ram:000a286a  mov 0x0,r7
ram:000a286c  mov 0xd,r8
ram:000a286e  jarl 0x00039df2,lp
ram:000a2872  movea 0xbe,r0,r6
ram:000a2876  mov 0x0,r7
ram:000a2878  mov 0xd,r8
ram:000a287a  jarl 0x00039df2,lp
ram:000a287e  mov 0x7,r6
ram:000a2880  jarl 0x0002e9d0,lp
ram:000a2884  mov 0x1041e1c,r6
ram:000a288a  mov 0xdba68,r7
ram:000a2890  movea 0x280,r0,r8
ram:000a2894  jarl 0x000acbce,lp
ram:000a2898  mov 0x0,r29
ram:000a289a  LAB_ram_000a289a: mov r29,r17
ram:000a289c  sxh r17
ram:000a289e  mulhi 0x14,r17,r16
ram:000a28a2  mov 0x1041e1c,r14
ram:000a28a8  mov r16,r15
ram:000a28aa  add r14,r15
ram:000a28ac  ld.w 0x8[r15],r10
ram:000a28b0  cmp 0x1,r10
ram:000a28b2  bc 0x000a28b8
ram:000a28b4  be 0x000a28d2
ram:000a28b6  br 0x000a28ea
ram:000a28b8  LAB_ram_000a28b8: mov r29,r13
ram:000a28ba  sxh r13
ram:000a28bc  mulhi 0x14,r13,r12
ram:000a28c0  mov 0x1041e1c,r10
ram:000a28c6  mov r12,r11
ram:000a28c8  add r10,r11
ram:000a28ca  mov 0x2,r17
ram:000a28cc  st.w r17,0x4[r11]
ram:000a28d0  br 0x000a2902
ram:000a28d2  LAB_ram_000a28d2: mov r29,r16
ram:000a28d4  sxh r16
ram:000a28d6  mulhi 0x14,r16,r15
ram:000a28da  mov 0x1041e1c,r13
ram:000a28e0  mov r15,r14
ram:000a28e2  add r13,r14
ram:000a28e4  st.b r0,0x4[r14]
ram:000a28e8  br 0x000a2902
ram:000a28ea  LAB_ram_000a28ea: movhi 0x104,r0,r6
ram:000a28ee  ld.w 0x1e08[r6],r6
ram:000a28f2  mov 0x1,r7
ram:000a28f4  jarl 0x0002ea64,lp
ram:000a28f8  mov 0xdbe1c,r6
ram:000a28fe  jarl 0x0002eac0,lp
ram:000a2902  LAB_ram_000a2902: add 0x1,r29
ram:000a2904  zxh r29
ram:000a2906  mov r29,r12
ram:000a2908  addi -0x20,r12,r0
ram:000a290c  bnc 0x000a289a
ram:000a290e  mov 0x0,r29
ram:000a2910  LAB_ram_000a2910: mov r29,r10
ram:000a2912  shl 0x4,r10
ram:000a2914  mov r10,r11
ram:000a2916  mov 0x1002484,r16
ram:000a291c  mov r11,r17
ram:000a291e  add r16,r17
ram:000a2920  st.b r0,0x2[r17]
ram:000a2924  mov r29,r14
ram:000a2926  shl 0x4,r14
ram:000a2928  mov r14,r15
ram:000a292a  mov 0x1002484,r12
ram:000a2930  mov r15,r13
ram:000a2932  add r12,r13
ram:000a2934  ld.bu 0xc[r13],r10
ram:000a2938  cmp r0,r10
ram:000a293a  be 0x000a2942
ram:000a293c  cmp 0x2,r10
ram:000a293e  be 0x000a295a
ram:000a2940  br 0x000a2984
ram:000a2942  LAB_ram_000a2942: mov r29,r10
ram:000a2944  shl 0x4,r10
ram:000a2946  mov r10,r11
ram:000a2948  mov 0x1002484,r16
ram:000a294e  mov r11,r17
ram:000a2950  add r16,r17
ram:000a2952  mov 0x2,r15
ram:000a2954  st.w r15,0x8[r17]
ram:000a2958  br 0x000a299c
ram:000a295a  LAB_ram_000a295a: mov r29,r13
ram:000a295c  shl 0x4,r13
ram:000a295e  mov r13,r14
ram:000a2960  mov 0x1002484,r11
ram:000a2966  mov r14,r12
ram:000a2968  add r11,r12
ram:000a296a  st.b r0,0x8[r12]
ram:000a296e  mov r29,r17
ram:000a2970  shl 0x4,r17
ram:000a2972  mov r17,r10
ram:000a2974  mov 0x1002484,r15
ram:000a297a  mov r10,r16
ram:000a297c  add r15,r16
ram:000a297e  st.h r0,0x0[r16]
ram:000a2982  br 0x000a299c
ram:000a2984  LAB_ram_000a2984: movhi 0x104,r0,r6
ram:000a2988  ld.w 0x1e08[r6],r6
ram:000a298c  mov 0x1,r7
ram:000a298e  jarl 0x0002ea64,lp
ram:000a2992  mov 0xdbe4c,r6
ram:000a2998  jarl 0x0002eac0,lp
ram:000a299c  LAB_ram_000a299c: add 0x1,r29
ram:000a299e  zxh r29
ram:000a29a0  mov r29,r14
ram:000a29a2  cmp 0x7,r14
ram:000a29a4  bc 0x000a2910
ram:000a29a6  mov 0x104209c,r6
ram:000a29ac  mov 0xdbce8,r7
ram:000a29b2  movea 0x134,r0,r8
ram:000a29b6  jarl 0x000acbce,lp
ram:000a29ba  jarl 0x00039a4c,lp
ram:000a29be  cmp r0,r10
ram:000a29c0  be 0x000a2a0c
ram:000a29c2  mov 0x104209c,r12
ram:000a29c8  addi 0x84,r12,r13
ram:000a29cc  mov 0x6,r11
ram:000a29ce  st.w r11,0x4[r13]
ram:000a29d2  mov 0x104209c,r17
ram:000a29d8  addi 0x84,r17,r10
ram:000a29dc  movea 0x7e,r0,r16
ram:000a29e0  st.w r16,0x8[r10]
ram:000a29e4  mov 0x104209c,r14
ram:000a29ea  addi 0x84,r14,r15
ram:000a29ee  movea 0x7e,r0,r13
ram:000a29f2  st.w r13,0xc[r15]
ram:000a29f6  mov 0x104209c,r11
ram:000a29fc  addi 0x84,r11,r12
ram:000a2a00  mov 0x1,r10
ram:000a2a02  st.b r10,0x10[r12]
ram:000a2a06  mov 0x1,r6
ram:000a2a08  jarl 0x000a52aa,lp
ram:000a2a0c  LAB_ram_000a2a0c: movhi 0x104,r0,r1
ram:000a2a10  st.b r0,0x1e10[r1]
ram:000a2a14  movhi 0x104,r0,r1
ram:000a2a18  st.b r0,0x1e11[r1]
ram:000a2a1c  movhi 0x104,r0,r1
ram:000a2a20  st.w r0,0x1e0c[r1]
ram:000a2a24  movhi 0x104,r0,r1
ram:000a2a28  st.b r0,0x1e12[r1]
ram:000a2a2c  mov 0x1041e16,r6
ram:000a2a32  mov 0x0,r7
ram:000a2a34  mov 0x3,r8
ram:000a2a36  jarl 0x000acc18,lp
ram:000a2a3a  ld.w 0x4[sp],lp
ram:000a2a3e  ld.w 0x0[sp],r29
ram:000a2a42  add 0x8,sp
ram:000a2a44  jmp [lp]
*/
