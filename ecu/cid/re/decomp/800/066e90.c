// CWnd_PaintAll @ ram:00066e90  (182 bytes)

/* repeats when something changed while painting */

undefined1 CWnd_PaintAll(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_01080861 = '\x01';
  DAT_ram_01080862 = 0;
  while (DAT_ram_01080861 != '\0') {
    DAT_ram_01080861 = '\0';
    uVar2 = 0;
    while ((uVar2 < DAT_ram_01080863 &&
           (iVar1 = *(int *)((&DAT_ram_010aa260)[uVar2] + 0x2c),
           (**(code **)(iVar1 + 0xa4))((int)*(short *)(iVar1 + 0xa0) + (&DAT_ram_010aa260)[uVar2]),
           DAT_ram_01080861 == '\0'))) {
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (DAT_ram_0108085c != 0) {
      (**(code **)(*(int *)(DAT_ram_0108085c + 0x2c) + 0xa4))
                (*(short *)(*(int *)(DAT_ram_0108085c + 0x2c) + 0xa0) + DAT_ram_0108085c);
    }
  }
  DAT_ram_01080860 = DAT_ram_01080861;
  return DAT_ram_01080862;
}


/* ---- disassembly ----
ram:00066e90  add -0xc,sp
ram:00066e92  st.w lp,0x8[sp]
ram:00066e96  st.w r28,0x4[sp]
ram:00066e9a  st.w r29,0x0[sp]
ram:00066e9e  movhi 0x108,r0,r28
ram:00066ea2  mov 0x1,r17
ram:00066ea4  st.b r17,0x861[r28]
ram:00066ea8  movea 0x861,r28,r28
ram:00066eac  movhi 0x108,r0,r1
ram:00066eb0  st.b r0,0x862[r1]
ram:00066eb4  br 0x00066f1e
ram:00066eb6  LAB_ram_00066eb6: st.b r0,0x0[r28]
ram:00066eba  mov 0x0,r29
ram:00066ebc  br 0x00066eee
ram:00066ebe  LAB_ram_00066ebe: mov r29,r14
ram:00066ec0  shl 0x2,r14
ram:00066ec2  movhi 0x10b,r14,r14
ram:00066ec6  ld.w -0x5da0[r14],r10
ram:00066eca  ld.w 0x2c[r10],r12
ram:00066ece  ld.h 0xa0[r12],r11
ram:00066ed2  mov r11,r6
ram:00066ed4  add r10,r6
ram:00066ed6  ld.w 0xa4[r12],r10
ram:00066eda  mov 0x66ee2,lp
ram:00066ee0  jmp [r10]
ram:00066ee2  ld.bu 0x0[r28],r17
ram:00066ee6  cmp r0,r17
ram:00066ee8  bne 0x00066efa
ram:00066eea  add 0x1,r29
ram:00066eec  zxb r29
ram:00066eee  LAB_ram_00066eee: movhi 0x108,r0,r15
ram:00066ef2  ld.bu 0x863[r15],r15
ram:00066ef6  cmp r15,r29
ram:00066ef8  bc 0x00066ebe
ram:00066efa  LAB_ram_00066efa: movhi 0x108,r0,r11
ram:00066efe  ld.w 0x85c[r11],r11
ram:00066f02  cmp r0,r11
ram:00066f04  be 0x00066f1e
ram:00066f06  ld.w 0x2c[r11],r10
ram:00066f0a  ld.h 0xa0[r10],r13
ram:00066f0e  ld.w 0xa4[r10],r12
ram:00066f12  mov 0x66f1e,lp
ram:00066f18  mov r13,r6
ram:00066f1a  add r11,r6
ram:00066f1c  jmp [r12]
ram:00066f1e  LAB_ram_00066f1e: ld.bu 0x0[r28],r10
ram:00066f22  cmp r0,r10
ram:00066f24  bne 0x00066eb6
ram:00066f26  movhi 0x108,r0,r1
ram:00066f2a  st.b r10,0x860[r1]
ram:00066f2e  movhi 0x108,r0,r10
ram:00066f32  ld.w 0x4[sp],r28
ram:00066f36  ld.w 0x0[sp],r29
ram:00066f3a  ld.w 0x8[sp],lp
ram:00066f3e  ld.bu 0x862[r10],r10
ram:00066f42  add 0xc,sp
ram:00066f44  jmp [lp]
*/
