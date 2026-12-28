// FUN_ram_000398da @ ram:000398da  (124 bytes)

void FUN_ram_000398da(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x14); uVar1 = uVar1 + 1 & 0xffff) {
    puVar2 = *(undefined4 **)(uVar1 * 4 + param_1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = DAT_ram_01057088;
      DAT_ram_0105708c = DAT_ram_0105708c + -1;
      DAT_ram_01057088 = puVar2;
    }
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  for (; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:000398da  mov 0x0,r9
ram:000398dc  mov 0x0,r9
ram:000398de  br 0x00039928
ram:000398e0  LAB_ram_000398e0: mov r9,r16
ram:000398e2  shl 0x2,r16
ram:000398e4  mov r16,r17
ram:000398e6  mov r17,r15
ram:000398e8  add r6,r15
ram:000398ea  ld.w 0x0[r15],r10
ram:000398ee  cmp r0,r10
ram:000398f0  be 0x00039916
ram:000398f2  movhi 0x105,r0,r14
ram:000398f6  ld.w 0x7088[r14],r14
ram:000398fa  st.w r14,0x0[r10]
ram:000398fe  movhi 0x105,r0,r1
ram:00039902  st.w r10,0x7088[r1]
ram:00039906  mov 0x1051f48,r10
ram:0003990c  ld.hu 0x5144[r10],r13
ram:00039910  add -0x1,r13
ram:00039912  st.h r13,0x5144[r10]
ram:00039916  LAB_ram_00039916: mov r9,r11
ram:00039918  shl 0x2,r11
ram:0003991a  mov r11,r12
ram:0003991c  mov r12,r10
ram:0003991e  add r6,r10
ram:00039920  st.w r0,0x0[r10]
ram:00039924  add 0x1,r9
ram:00039926  zxh r9
ram:00039928  LAB_ram_00039928: mov r9,r17
ram:0003992a  ld.hu 0x14[r6],r16
ram:0003992e  cmp r16,r17
ram:00039930  bc 0x000398e0
ram:00039932  br 0x00039946
ram:00039934  LAB_ram_00039934: mov r9,r14
ram:00039936  shl 0x2,r14
ram:00039938  mov r14,r15
ram:0003993a  mov r15,r13
ram:0003993c  add r6,r13
ram:0003993e  st.w r0,0x0[r13]
ram:00039942  add 0x1,r9
ram:00039944  zxh r9
ram:00039946  LAB_ram_00039946: mov r9,r12
ram:00039948  cmp 0x5,r12
ram:0003994a  bc 0x00039934
ram:0003994c  st.h r0,0x14[r6]
ram:00039950  st.h r0,0x16[r6]
ram:00039954  jmp [lp]
*/
