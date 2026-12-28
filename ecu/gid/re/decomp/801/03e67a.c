// FUN_ram_0003e67a @ ram:0003e67a  (176 bytes)

undefined1 * FUN_ram_0003e67a(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined1 local_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_3 = DAT_ram_000cb824;
  uStack_2 = DAT_ram_000cb825;
  uStack_1 = DAT_ram_000cb826;
  uVar1 = 0;
  do {
    if (*(byte *)(param_2 + 100) <= uVar1) {
LAB_ram_0003e704:
      *param_1 = local_3;
      param_1[1] = uStack_2;
      param_1[2] = uStack_1;
      return param_1;
    }
    if (*(char *)(uVar1 * 0xc + param_2 + 0x6d) != '\0') {
      uStack_2 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6d);
      local_3 = **(undefined1 **)(uVar1 * 4 + param_2);
      uStack_1 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6f);
      goto LAB_ram_0003e704;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003e67a  add -0x4,sp
ram:0003e67c  mov 0xcb824,r17
ram:0003e682  movea 0x1,sp,r16
ram:0003e686  ld.b 0x0[r17],r15
ram:0003e68a  st.b r15,0x0[r16]
ram:0003e68e  ld.b 0x1[r17],r14
ram:0003e692  st.b r14,0x1[r16]
ram:0003e696  ld.b 0x2[r17],r13
ram:0003e69a  st.b r13,0x2[r16]
ram:0003e69e  mov 0x0,r9
ram:0003e6a0  br 0x0003e6fa
ram:0003e6a2  LAB_ram_0003e6a2: mulhi 0xc,r9,r12
ram:0003e6a6  movea 0x6c,r7,r10
ram:0003e6aa  mov r12,r11
ram:0003e6ac  add r10,r11
ram:0003e6ae  ld.bu 0x1[r11],r17
ram:0003e6b2  cmp r0,r17
ram:0003e6b4  be 0x0003e6f6
ram:0003e6b6  mulhi 0xc,r9,r16
ram:0003e6ba  movea 0x6c,r7,r14
ram:0003e6be  mov r16,r15
ram:0003e6c0  add r14,r15
ram:0003e6c2  ld.bu 0x1[r15],r13
ram:0003e6c6  st.b r13,0x2[sp]
ram:0003e6ca  mov r9,r11
ram:0003e6cc  shl 0x2,r11
ram:0003e6ce  mov r11,r12
ram:0003e6d0  mov r12,r10
ram:0003e6d2  add r7,r10
ram:0003e6d4  ld.w 0x0[r10],r10
ram:0003e6d8  ld.bu 0x0[r10],r17
ram:0003e6dc  st.b r17,0x1[sp]
ram:0003e6e0  mulhi 0xc,r9,r16
ram:0003e6e4  movea 0x6c,r7,r14
ram:0003e6e8  mov r16,r15
ram:0003e6ea  add r14,r15
ram:0003e6ec  ld.bu 0x3[r15],r13
ram:0003e6f0  st.b r13,0x3[sp]
ram:0003e6f4  br 0x0003e704
ram:0003e6f6  LAB_ram_0003e6f6: add 0x1,r9
ram:0003e6f8  zxb r9
ram:0003e6fa  LAB_ram_0003e6fa: mov r9,r12
ram:0003e6fc  ld.bu 0x64[r7],r11
ram:0003e700  cmp r11,r12
ram:0003e702  bc 0x0003e6a2
ram:0003e704  LAB_ram_0003e704: movea 0x1,sp,r10
ram:0003e708  mov r6,r17
ram:0003e70a  ld.b 0x0[r10],r16
ram:0003e70e  st.b r16,0x0[r17]
ram:0003e712  ld.b 0x1[r10],r15
ram:0003e716  st.b r15,0x1[r17]
ram:0003e71a  ld.b 0x2[r10],r14
ram:0003e71e  st.b r14,0x2[r17]
ram:0003e722  mov r6,r11
ram:0003e724  mov r11,r10
ram:0003e726  add 0x4,sp
ram:0003e728  jmp [lp]
*/
