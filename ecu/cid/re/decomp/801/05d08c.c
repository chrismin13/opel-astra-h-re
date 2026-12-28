// Tpl_BargraphBitmap @ ram:0005d08c  (182 bytes)

/* (kind FE/FF, column, step, position) distance bar */

undefined4
Tpl_BargraphBitmap(char *param_1,ushort param_2,uint param_3,uint param_4,undefined2 *param_5)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  
  param_3 = param_3 & 0xff;
  param_4 = param_4 & 0xff;
  if ((PTR_PTR_ram_0011c820 != (undefined *)0x0) && (0xfd < param_2)) {
    puVar2 = PTR_PTR_ram_0011c820;
    if (param_2 != 0xfe) {
      puVar2 = PTR_PTR_ram_0011c820 + 0x2a;
    }
    if ((puVar2 != (undefined *)0x0) && (param_3 < 2)) {
      if (param_2 == 0xfe) {
        uVar3 = 4;
        if (param_4 != 5) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = 8;
        if (param_4 != 9) {
          uVar3 = param_4;
        }
      }
      cVar1 = *param_1;
      *param_5 = *(undefined2 *)(puVar2 + 2);
      param_5[1] = *(undefined2 *)(puVar2 + 4);
      if (cVar1 != '\0') {
        return *(undefined4 *)
                ((uint)*(ushort *)(puVar2 + (uVar3 + param_3 * 9) * 2 + 6) * 4 +
                *(int *)(param_1 + 0x30));
      }
      return *(undefined4 *)
              ((uint)*(ushort *)(puVar2 + (uVar3 + param_3 * 9) * 2 + 6) * 4 +
              *(int *)(param_1 + 0x4c));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d08c  add -0x8,sp
ram:0005d08e  zxh r7
ram:0005d090  st.w r28,0x4[sp]
ram:0005d094  st.w r29,0x0[sp]
ram:0005d098  mov r8,r29
ram:0005d09a  movhi 0x12,r0,r8
ram:0005d09e  ld.w -0x37e0[r8],r8
ram:0005d0a2  zxb r29
ram:0005d0a4  zxb r9
ram:0005d0a6  ld.w 0x8[sp],r28
ram:0005d0aa  cmp r0,r8
ram:0005d0ac  be 0x0005d0c6
ram:0005d0ae  addi -0xfe,r7,r0
ram:0005d0b2  bnc 0x0005d0c6
ram:0005d0b4  addi -0xfe,r7,r0
ram:0005d0b8  be 0x0005d0be
ram:0005d0ba  addi 0x2a,r8,r8
ram:0005d0be  LAB_ram_0005d0be: cmp r0,r8
ram:0005d0c0  be 0x0005d0c6
ram:0005d0c2  cmp 0x1,r29
ram:0005d0c4  bnh 0x0005d0ca
ram:0005d0c6  LAB_ram_0005d0c6: mov 0x0,r10
ram:0005d0c8  br 0x0005d136
ram:0005d0ca  LAB_ram_0005d0ca: addi -0xfe,r7,r0
ram:0005d0ce  bne 0x0005d0dc
ram:0005d0d0  mov 0x4,r11
ram:0005d0d2  cmp 0x5,r9
ram:0005d0d4  be 0x0005d0e8
ram:0005d0d6  mov r9,r11
ram:0005d0d8  zxb r11
ram:0005d0da  br 0x0005d0e8
ram:0005d0dc  LAB_ram_0005d0dc: mov 0x8,r10
ram:0005d0de  cmp 0x9,r9
ram:0005d0e0  be 0x0005d0e6
ram:0005d0e2  mov r9,r10
ram:0005d0e4  zxb r10
ram:0005d0e6  LAB_ram_0005d0e6: mov r10,r11
ram:0005d0e8  LAB_ram_0005d0e8: ld.h 0x2[r8],r17
ram:0005d0ec  ld.bu 0x0[r6],r15
ram:0005d0f0  st.h r17,0x0[r28]
ram:0005d0f4  ld.h 0x4[r8],r16
ram:0005d0f8  cmp r0,r15
ram:0005d0fa  st.h r16,0x2[r28]
ram:0005d0fe  be 0x0005d11c
ram:0005d100  mulhi 0x9,r29,r14
ram:0005d104  add r14,r11
ram:0005d106  shl 0x1,r11
ram:0005d108  add r8,r11
ram:0005d10a  ld.hu 0x6[r11],r13
ram:0005d10e  ld.w 0x30[r6],r11
ram:0005d112  shl 0x2,r13
ram:0005d114  add r11,r13
ram:0005d116  ld.w 0x0[r13],r10
ram:0005d11a  br 0x0005d136
ram:0005d11c  LAB_ram_0005d11c: mulhi 0x9,r29,r10
ram:0005d120  add r10,r11
ram:0005d122  shl 0x1,r11
ram:0005d124  add r8,r11
ram:0005d126  ld.hu 0x6[r11],r17
ram:0005d12a  ld.w 0x4c[r6],r15
ram:0005d12e  shl 0x2,r17
ram:0005d130  add r15,r17
ram:0005d132  ld.w 0x0[r17],r10
ram:0005d136  LAB_ram_0005d136: ld.w 0x4[sp],r28
ram:0005d13a  ld.w 0x0[sp],r29
ram:0005d13e  add 0x8,sp
ram:0005d140  jmp [lp]
*/
