// ListRange_Grow @ ram:00051ec8  (286 bytes)

/* up to 10 entries at the front or back, a list keeps at most 128 */

void ListRange_Grow(ushort *param_1,ushort param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 10;
  if ((param_2 & 0xff) < 0xb) {
    uVar4 = param_2 & 0xff;
  }
  if (param_3 == '\0') {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (*param_1 != 0))) {
      uVar3 = *param_1 - 1;
      *param_1 = (ushort)uVar3;
      uVar2 = ListCache_Alloc(&g_list_cache,param_1);
      param_1[(uVar3 & 0x7f) + 2] = uVar2;
      uVar2 = *param_1;
      if (param_1[(uVar2 & 0x7f) + 2] == 0xffff) {
        *param_1 = uVar2 + 1;
      }
      else if (uVar2 + 0x80 <= (uint)param_1[1]) {
        ListRange_Drop(param_1,1,1);
      }
      uVar5 = uVar5 + 1;
    }
  }
  else {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (uVar2 = param_1[1], (uint)uVar2 < (uint)param_1[0x82]))) {
      uVar1 = ListCache_Alloc(&g_list_cache,param_1);
      param_1[(uVar2 & 0x7f) + 2] = uVar1;
      if ((param_1[((int)(short)param_1[1] & 0x7fU) + 2] != 0xffff) &&
         (uVar2 = param_1[1], param_1[1] = uVar2 + 1, *param_1 + 0x80 <= (uint)(ushort)(uVar2 + 1)))
      {
        ListRange_Drop(param_1,1,0);
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051ec8  addi -0x14,sp,sp
ram:00051ecc  st.w lp,0x10[sp]
ram:00051ed0  st.w r26,0xc[sp]
ram:00051ed4  st.w r27,0x8[sp]
ram:00051ed8  st.w r28,0x4[sp]
ram:00051edc  st.w r29,0x0[sp]
ram:00051ee0  mov r6,r29
ram:00051ee2  mov r7,r28
ram:00051ee4  zxb r28
ram:00051ee6  zxb r8
ram:00051ee8  mov 0xa,r16
ram:00051eea  cmp 0xa,r28
ram:00051eec  bh 0x00051ef2
ram:00051eee  mov r28,r16
ram:00051ef0  zxb r16
ram:00051ef2  LAB_ram_00051ef2: mov r16,r28
ram:00051ef4  cmp r0,r8
ram:00051ef6  be 0x00051f64
ram:00051ef8  mov 0x0,r27
ram:00051efa  br 0x00051f52
ram:00051efc  LAB_ram_00051efc: andi 0x7f,r15,r26
ram:00051f00  shl 0x1,r26
ram:00051f02  add r29,r26
ram:00051f04  mov r29,r7
ram:00051f06  mov 0x10e9470,r6
ram:00051f0c  jarl 0x00051cde,lp
ram:00051f10  st.h r10,0x4[r26]
ram:00051f14  ld.h 0x2[r29],r14
ram:00051f18  andi 0x7f,r14,r13
ram:00051f1c  shl 0x1,r13
ram:00051f1e  add r29,r13
ram:00051f20  ld.hu 0x4[r13],r14
ram:00051f24  xori 0xffff,r14,r0
ram:00051f28  be 0x00051f4e
ram:00051f2a  ld.hu 0x2[r29],r13
ram:00051f2e  ld.hu 0x0[r29],r11
ram:00051f32  add 0x1,r13
ram:00051f34  st.h r13,0x2[r29]
ram:00051f38  andi 0xffff,r13,r12
ram:00051f3c  addi 0x80,r11,r10
ram:00051f40  cmp r10,r12
ram:00051f42  blt 0x00051f4e
ram:00051f44  mov r29,r6
ram:00051f46  mov 0x1,r7
ram:00051f48  mov 0x0,r8
ram:00051f4a  jarl 0x00051c00,lp
ram:00051f4e  LAB_ram_00051f4e: add 0x1,r27
ram:00051f50  zxh r27
ram:00051f52  LAB_ram_00051f52: cmp r28,r27
ram:00051f54  bnc 0x00051fcc
ram:00051f56  ld.hu 0x104[r29],r14
ram:00051f5a  ld.hu 0x2[r29],r15
ram:00051f5e  cmp r14,r15
ram:00051f60  bc 0x00051efc
ram:00051f62  br 0x00051fcc
ram:00051f64  LAB_ram_00051f64: mov r8,r27
ram:00051f66  br 0x00051fc0
ram:00051f68  LAB_ram_00051f68: add -0x1,r13
ram:00051f6a  st.h r13,0x0[r29]
ram:00051f6e  andi 0x7f,r13,r26
ram:00051f72  shl 0x1,r26
ram:00051f74  add r29,r26
ram:00051f76  mov r29,r7
ram:00051f78  mov 0x10e9470,r6
ram:00051f7e  jarl 0x00051cde,lp
ram:00051f82  st.h r10,0x4[r26]
ram:00051f86  ld.hu 0x0[r29],r10
ram:00051f8a  andi 0x7f,r10,r11
ram:00051f8e  shl 0x1,r11
ram:00051f90  add r29,r11
ram:00051f92  ld.hu 0x4[r11],r12
ram:00051f96  xori 0xffff,r12,r0
ram:00051f9a  be 0x00051fb4
ram:00051f9c  ld.hu 0x2[r29],r11
ram:00051fa0  addi 0x80,r10,r17
ram:00051fa4  cmp r17,r11
ram:00051fa6  blt 0x00051fbc
ram:00051fa8  mov r29,r6
ram:00051faa  mov 0x1,r7
ram:00051fac  mov 0x1,r8
ram:00051fae  jarl 0x00051c00,lp
ram:00051fb2  br 0x00051fbc
ram:00051fb4  LAB_ram_00051fb4: addi 0x1,r10,r16
ram:00051fb8  st.h r16,0x0[r29]
ram:00051fbc  LAB_ram_00051fbc: add 0x1,r27
ram:00051fbe  zxh r27
ram:00051fc0  LAB_ram_00051fc0: cmp r28,r27
ram:00051fc2  bnc 0x00051fcc
ram:00051fc4  ld.hu 0x0[r29],r13
ram:00051fc8  cmp r0,r13
ram:00051fca  bne 0x00051f68
ram:00051fcc  LAB_ram_00051fcc: ld.w 0xc[sp],r26
ram:00051fd0  ld.w 0x8[sp],r27
ram:00051fd4  ld.w 0x4[sp],r28
ram:00051fd8  ld.w 0x0[sp],r29
ram:00051fdc  ld.w 0x10[sp],lp
ram:00051fe0  addi 0x14,sp,sp
ram:00051fe4  jmp [lp]
*/
