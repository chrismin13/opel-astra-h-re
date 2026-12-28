// FUN_ram_000200d0 @ ram:000200d0  (308 bytes)

void FUN_ram_000200d0(void)

{
  int iVar1;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if ((DAT_ram_01003360 != '\0') && (DAT_ram_01003334 == 0)) {
    iVar1 = FUN_ram_0001e560(&DAT_ram_01003350,DAT_ram_01003367,&local_8);
    if (iVar1 == 0) {
      DAT_ram_01003389 = 0x81;
      DAT_ram_0100338a = 0;
      DAT_ram_0100338b = 0;
      DAT_ram_0100338c = 0;
      DAT_ram_0100338d = 0x1e;
      DAT_ram_01003388 = 5;
      FUN_ram_000427b6();
      DAT_ram_0100334a = 10;
      DAT_ram_01003334 = 1;
      DAT_ram_01003360 = '\0';
    }
    else {
      DAT_ram_01003389 = 0x81;
      DAT_ram_0100338a = local_8;
      DAT_ram_0100338b = uStack_7;
      DAT_ram_0100338c = uStack_6;
      DAT_ram_0100338d = uStack_5;
      DAT_ram_01003388 = 5;
      FUN_ram_000427b6();
      DAT_ram_0100334a = 10;
      DAT_ram_01003334 = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000200d0  add -0x8,sp
ram:000200d2  st.w lp,0x4[sp]
ram:000200d6  movhi 0x100,r0,r17
ram:000200da  ld.bu 0x3360[r17],r17
ram:000200de  cmp r0,r17
ram:000200e0  bne 0x000200e6
ram:000200e2  jr 0x000201fc
ram:000200e6  LAB_ram_000200e6: movhi 0x100,r0,r16
ram:000200ea  ld.w 0x3334[r16],r16
ram:000200ee  cmp r0,r16
ram:000200f0  be 0x000200f6
ram:000200f2  jr 0x000201fc
ram:000200f6  LAB_ram_000200f6: movhi 0x100,r0,r15
ram:000200fa  ld.bu 0x3367[r15],r15
ram:000200fe  mov r15,r7
ram:00020100  mov 0x1003350,r6
ram:00020106  movea 0x0,sp,r8
ram:0002010a  jarl 0x0001e560,lp
ram:0002010e  cmp r0,r10
ram:00020110  be 0x0002018a
ram:00020112  movea 0x81,r0,r14
ram:00020116  movhi 0x100,r0,r1
ram:0002011a  st.b r14,0x3389[r1]
ram:0002011e  mov 0x1003389,r12
ram:00020124  addi 0x1,r12,r13
ram:00020128  ld.bu 0x0[sp],r11
ram:0002012c  st.b r11,0x0[r13]
ram:00020130  mov 0x1003389,r17
ram:00020136  addi 0x2,r17,r10
ram:0002013a  ld.bu 0x1[sp],r16
ram:0002013e  st.b r16,0x0[r10]
ram:00020142  mov 0x1003389,r14
ram:00020148  addi 0x3,r14,r15
ram:0002014c  ld.bu 0x2[sp],r13
ram:00020150  st.b r13,0x0[r15]
ram:00020154  mov 0x1003389,r11
ram:0002015a  addi 0x4,r11,r12
ram:0002015e  ld.bu 0x3[sp],r10
ram:00020162  st.b r10,0x0[r12]
ram:00020166  mov 0x5,r17
ram:00020168  movhi 0x100,r0,r1
ram:0002016c  st.b r17,0x3388[r1]
ram:00020170  jarl 0x000427b6,lp
ram:00020174  mov 0xa,r16
ram:00020176  movhi 0x100,r0,r1
ram:0002017a  st.h r16,0x334a[r1]
ram:0002017e  mov 0x1,r15
ram:00020180  movhi 0x100,r0,r1
ram:00020184  st.w r15,0x3334[r1]
ram:00020188  br 0x000201fc
ram:0002018a  LAB_ram_0002018a: movea 0x81,r0,r14
ram:0002018e  movhi 0x100,r0,r1
ram:00020192  st.b r14,0x3389[r1]
ram:00020196  mov 0x1003389,r12
ram:0002019c  addi 0x1,r12,r13
ram:000201a0  st.b r0,0x0[r13]
ram:000201a4  mov 0x1003389,r10
ram:000201aa  addi 0x2,r10,r11
ram:000201ae  st.b r0,0x0[r11]
ram:000201b2  mov 0x1003389,r16
ram:000201b8  addi 0x3,r16,r17
ram:000201bc  st.b r0,0x0[r17]
ram:000201c0  mov 0x1003389,r14
ram:000201c6  addi 0x4,r14,r15
ram:000201ca  movea 0x1e,r0,r13
ram:000201ce  st.b r13,0x0[r15]
ram:000201d2  mov 0x5,r12
ram:000201d4  movhi 0x100,r0,r1
ram:000201d8  st.b r12,0x3388[r1]
ram:000201dc  jarl 0x000427b6,lp
ram:000201e0  mov 0xa,r11
ram:000201e2  movhi 0x100,r0,r1
ram:000201e6  st.h r11,0x334a[r1]
ram:000201ea  mov 0x1,r10
ram:000201ec  movhi 0x100,r0,r1
ram:000201f0  st.w r10,0x3334[r1]
ram:000201f4  movhi 0x100,r0,r1
ram:000201f8  st.b r0,0x3360[r1]
ram:000201fc  LAB_ram_000201fc: ld.w 0x4[sp],lp
ram:00020200  add 0x8,sp
ram:00020202  jmp [lp]
*/
