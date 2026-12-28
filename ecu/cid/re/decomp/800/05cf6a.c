// Tpl_BargraphBitmap @ ram:0005cf6a  (182 bytes)

/* (kind FE/FF, column, step, position) distance bar */

undefined4
Tpl_BargraphBitmap(char *param_1,ushort param_2,uint param_3,uint param_4,undefined2 *param_5)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  
  param_3 = param_3 & 0xff;
  param_4 = param_4 & 0xff;
  if ((PTR_PTR_ram_00125e18 != (undefined *)0x0) && (0xfd < param_2)) {
    puVar2 = PTR_PTR_ram_00125e18;
    if (param_2 != 0xfe) {
      puVar2 = PTR_PTR_ram_00125e18 + 0x2a;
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
ram:0005cf6a  add -0x8,sp
ram:0005cf6c  zxh r7
ram:0005cf6e  st.w r28,0x4[sp]
ram:0005cf72  st.w r29,0x0[sp]
ram:0005cf76  mov r8,r29
ram:0005cf78  movhi 0x12,r0,r8
ram:0005cf7c  ld.w 0x5e18[r8],r8
ram:0005cf80  zxb r29
ram:0005cf82  zxb r9
ram:0005cf84  ld.w 0x8[sp],r28
ram:0005cf88  cmp r0,r8
ram:0005cf8a  be 0x0005cfa4
ram:0005cf8c  addi -0xfe,r7,r0
ram:0005cf90  bnc 0x0005cfa4
ram:0005cf92  addi -0xfe,r7,r0
ram:0005cf96  be 0x0005cf9c
ram:0005cf98  addi 0x2a,r8,r8
ram:0005cf9c  LAB_ram_0005cf9c: cmp r0,r8
ram:0005cf9e  be 0x0005cfa4
ram:0005cfa0  cmp 0x1,r29
ram:0005cfa2  bnh 0x0005cfa8
ram:0005cfa4  LAB_ram_0005cfa4: mov 0x0,r10
ram:0005cfa6  br 0x0005d014
ram:0005cfa8  LAB_ram_0005cfa8: addi -0xfe,r7,r0
ram:0005cfac  bne 0x0005cfba
ram:0005cfae  mov 0x4,r11
ram:0005cfb0  cmp 0x5,r9
ram:0005cfb2  be 0x0005cfc6
ram:0005cfb4  mov r9,r11
ram:0005cfb6  zxb r11
ram:0005cfb8  br 0x0005cfc6
ram:0005cfba  LAB_ram_0005cfba: mov 0x8,r10
ram:0005cfbc  cmp 0x9,r9
ram:0005cfbe  be 0x0005cfc4
ram:0005cfc0  mov r9,r10
ram:0005cfc2  zxb r10
ram:0005cfc4  LAB_ram_0005cfc4: mov r10,r11
ram:0005cfc6  LAB_ram_0005cfc6: ld.h 0x2[r8],r17
ram:0005cfca  ld.bu 0x0[r6],r15
ram:0005cfce  st.h r17,0x0[r28]
ram:0005cfd2  ld.h 0x4[r8],r16
ram:0005cfd6  cmp r0,r15
ram:0005cfd8  st.h r16,0x2[r28]
ram:0005cfdc  be 0x0005cffa
ram:0005cfde  mulhi 0x9,r29,r14
ram:0005cfe2  add r14,r11
ram:0005cfe4  shl 0x1,r11
ram:0005cfe6  add r8,r11
ram:0005cfe8  ld.hu 0x6[r11],r13
ram:0005cfec  ld.w 0x30[r6],r11
ram:0005cff0  shl 0x2,r13
ram:0005cff2  add r11,r13
ram:0005cff4  ld.w 0x0[r13],r10
ram:0005cff8  br 0x0005d014
ram:0005cffa  LAB_ram_0005cffa: mulhi 0x9,r29,r10
ram:0005cffe  add r10,r11
ram:0005d000  shl 0x1,r11
ram:0005d002  add r8,r11
ram:0005d004  ld.hu 0x6[r11],r17
ram:0005d008  ld.w 0x4c[r6],r15
ram:0005d00c  shl 0x2,r17
ram:0005d00e  add r15,r17
ram:0005d010  ld.w 0x0[r17],r10
ram:0005d014  LAB_ram_0005d014: ld.w 0x4[sp],r28
ram:0005d018  ld.w 0x0[sp],r29
ram:0005d01c  add 0x8,sp
ram:0005d01e  jmp [lp]
*/
