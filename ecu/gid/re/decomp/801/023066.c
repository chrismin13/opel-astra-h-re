// FUN_ram_00023066 @ ram:00023066  (168 bytes)

void FUN_ram_00023066(undefined4 *param_1)

{
  if ((*(short *)((int)param_1 + 0x2a) != -1) && (*(short *)((int)param_1 + 0x2a) != 0)) {
    *(short *)((int)param_1 + 0x2a) = *(short *)((int)param_1 + 0x2a) + -1;
  }
  if ((*(short *)((int)param_1 + 0x26) != -1) && (*(short *)((int)param_1 + 0x26) != 0)) {
    *(short *)((int)param_1 + 0x26) = *(short *)((int)param_1 + 0x26) + -1;
  }
  if ((*(short *)(param_1 + 10) != -1) && (*(short *)(param_1 + 10) != 0)) {
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -1;
  }
  FUN_ram_000ad284();
  if ((*(short *)(*(int *)*param_1 + 2) != -1) && (*(short *)(*(int *)*param_1 + 2) != 0)) {
    *(short *)(*(int *)*param_1 + 2) = *(short *)(*(int *)*param_1 + 2) + -1;
  }
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:00023066  add -0x8,sp
ram:00023068  st.w lp,0x4[sp]
ram:0002306c  st.w r29,0x0[sp]
ram:00023070  mov r6,r29
ram:00023072  ld.hu 0x2a[r29],r17
ram:00023076  xori 0xffff,r17,r0
ram:0002307a  be 0x0002308e
ram:0002307c  ld.hu 0x2a[r29],r16
ram:00023080  cmp r0,r16
ram:00023082  be 0x0002308e
ram:00023084  ld.hu 0x2a[r29],r15
ram:00023088  add -0x1,r15
ram:0002308a  st.h r15,0x2a[r29]
ram:0002308e  LAB_ram_0002308e: ld.hu 0x26[r29],r14
ram:00023092  xori 0xffff,r14,r0
ram:00023096  be 0x000230aa
ram:00023098  ld.hu 0x26[r29],r13
ram:0002309c  cmp r0,r13
ram:0002309e  be 0x000230aa
ram:000230a0  ld.hu 0x26[r29],r12
ram:000230a4  add -0x1,r12
ram:000230a6  st.h r12,0x26[r29]
ram:000230aa  LAB_ram_000230aa: ld.hu 0x28[r29],r11
ram:000230ae  xori 0xffff,r11,r0
ram:000230b2  be 0x000230c6
ram:000230b4  ld.hu 0x28[r29],r10
ram:000230b8  cmp r0,r10
ram:000230ba  be 0x000230c6
ram:000230bc  ld.hu 0x28[r29],r17
ram:000230c0  add -0x1,r17
ram:000230c2  st.h r17,0x28[r29]
ram:000230c6  LAB_ram_000230c6: jarl 0x000ad284,lp
ram:000230ca  ld.w 0x0[r29],r16
ram:000230ce  ld.w 0x0[r16],r15
ram:000230d2  ld.hu 0x2[r15],r14
ram:000230d6  xori 0xffff,r14,r0
ram:000230da  be 0x000230fe
ram:000230dc  ld.w 0x0[r29],r13
ram:000230e0  ld.w 0x0[r13],r12
ram:000230e4  ld.hu 0x2[r12],r11
ram:000230e8  cmp r0,r11
ram:000230ea  be 0x000230fe
ram:000230ec  ld.w 0x0[r29],r10
ram:000230f0  ld.w 0x0[r10],r17
ram:000230f4  ld.hu 0x2[r17],r16
ram:000230f8  add -0x1,r16
ram:000230fa  st.h r16,0x2[r17]
ram:000230fe  LAB_ram_000230fe: jarl 0x000ad29a,lp
ram:00023102  ld.w 0x4[sp],lp
ram:00023106  ld.w 0x0[sp],r29
ram:0002310a  add 0x8,sp
ram:0002310c  jmp [lp]
*/
