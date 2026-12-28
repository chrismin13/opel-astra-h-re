// FUN_ram_0002e864 @ ram:0002e864  (364 bytes)

undefined4 FUN_ram_0002e864(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0x23;
  *param_2 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    if ((&DAT_ram_01046577)[uVar1 * 0x1c] == '\0') {
      (&DAT_ram_01046577)[uVar1 * 0x1c] = 1;
      *param_2 = &DAT_ram_01046577 + uVar1 * 0x1c;
      uVar2 = 0x22;
      uVar4 = uVar1;
    }
    uVar1 = uVar2 + 1 & 0xff;
  } while (uVar1 < 0x22);
  if (uVar4 == 0x23) {
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_ram_000be49e(param_1);
    uVar1 = uVar1 & 0xffff;
    if (10 < uVar1) {
      uVar1 = 10;
    }
    FUN_ram_000be44a(&DAT_ram_01046579 + uVar4 * 0x1c,param_1,uVar1);
    FUN_ram_000be44a(&DAT_ram_01046586 + uVar4 * 0x1c,param_1,uVar1);
    (&DAT_ram_01046586)[uVar1 + uVar4 * 0x1c] = 0;
    FUN_ram_0002f0d8(&DAT_ram_01046586 + uVar4 * 0x1c);
    (&DAT_ram_01046579)[uVar1 + uVar4 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x104657a) = 9;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x104657b) = 0;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002e864  add -0x10,sp
ram:0002e866  st.w lp,0xc[sp]
ram:0002e86a  st.w r27,0x8[sp]
ram:0002e86e  st.w r28,0x4[sp]
ram:0002e872  st.w r29,0x0[sp]
ram:0002e876  mov r6,r27
ram:0002e878  movea 0x23,r0,r29
ram:0002e87c  st.w r0,0x0[r7]
ram:0002e880  mov 0x0,r9
ram:0002e882  LAB_ram_0002e882: mulhi 0x1c,r9,r17
ram:0002e886  mov 0x1046577,r15
ram:0002e88c  mov r17,r16
ram:0002e88e  add r15,r16
ram:0002e890  ld.bu 0x0[r16],r14
ram:0002e894  cmp r0,r14
ram:0002e896  bne 0x0002e8c4
ram:0002e898  mulhi 0x1c,r9,r13
ram:0002e89c  mov 0x1046577,r11
ram:0002e8a2  mov r13,r12
ram:0002e8a4  add r11,r12
ram:0002e8a6  mov 0x1,r10
ram:0002e8a8  st.b r10,0x0[r12]
ram:0002e8ac  mulhi 0x1c,r9,r17
ram:0002e8b0  mov 0x1046577,r15
ram:0002e8b6  mov r17,r16
ram:0002e8b8  add r15,r16
ram:0002e8ba  st.w r16,0x0[r7]
ram:0002e8be  mov r9,r29
ram:0002e8c0  movea 0x22,r0,r9
ram:0002e8c4  LAB_ram_0002e8c4: add 0x1,r9
ram:0002e8c6  zxb r9
ram:0002e8c8  mov r9,r14
ram:0002e8ca  addi -0x22,r14,r0
ram:0002e8ce  bnc 0x0002e882
ram:0002e8d0  mov r29,r13
ram:0002e8d2  addi -0x23,r13,r0
ram:0002e8d6  bne 0x0002e8dc
ram:0002e8d8  mov 0x0,r11
ram:0002e8da  br 0x0002e9b8
ram:0002e8dc  LAB_ram_0002e8dc: mov r27,r6
ram:0002e8de  jarl 0x000be49e,lp
ram:0002e8e2  zxh r10
ram:0002e8e4  mov r10,r28
ram:0002e8e6  mov r28,r12
ram:0002e8e8  cmp 0xa,r12
ram:0002e8ea  bnh 0x0002e8ee
ram:0002e8ec  mov 0xa,r28
ram:0002e8ee  LAB_ram_0002e8ee: mulhi 0x1c,r29,r11
ram:0002e8f2  mov 0x1046577,r17
ram:0002e8f8  mov r11,r10
ram:0002e8fa  add r17,r10
ram:0002e8fc  movea 0x2,r10,r6
ram:0002e900  mov r27,r7
ram:0002e902  mov r28,r16
ram:0002e904  mov r16,r8
ram:0002e906  jarl 0x000be44a,lp
ram:0002e90a  mulhi 0x1c,r29,r15
ram:0002e90e  mov 0x1046577,r13
ram:0002e914  mov r15,r14
ram:0002e916  add r13,r14
ram:0002e918  movea 0xf,r14,r6
ram:0002e91c  mov r27,r7
ram:0002e91e  mov r28,r12
ram:0002e920  mov r12,r8
ram:0002e922  jarl 0x000be44a,lp
ram:0002e926  mulhi 0x1c,r29,r11
ram:0002e92a  mov 0x1046577,r17
ram:0002e930  mov r11,r10
ram:0002e932  add r17,r10
ram:0002e934  movea 0xf,r10,r15
ram:0002e938  mov r28,r16
ram:0002e93a  add r15,r16
ram:0002e93c  st.b r0,0x0[r16]
ram:0002e940  mulhi 0x1c,r29,r14
ram:0002e944  mov 0x1046577,r12
ram:0002e94a  mov r14,r13
ram:0002e94c  add r12,r13
ram:0002e94e  movea 0xf,r13,r6
ram:0002e952  jarl 0x0002f0d8,lp
ram:0002e956  mulhi 0x1c,r29,r11
ram:0002e95a  mov 0x1046577,r17
ram:0002e960  mov r11,r10
ram:0002e962  add r17,r10
ram:0002e964  movea 0x2,r10,r15
ram:0002e968  mov r28,r16
ram:0002e96a  add r15,r16
ram:0002e96c  movea 0x3a,r0,r14
ram:0002e970  st.b r14,0x0[r16]
ram:0002e974  mulhi 0x1c,r29,r13
ram:0002e978  mov 0x1046577,r11
ram:0002e97e  mov r13,r12
ram:0002e980  add r11,r12
ram:0002e982  movea 0x2,r12,r17
ram:0002e986  addi 0x1,r17,r10
ram:0002e98a  mov r28,r16
ram:0002e98c  mov r16,r15
ram:0002e98e  add r10,r15
ram:0002e990  mov 0x9,r14
ram:0002e992  st.b r14,0x0[r15]
ram:0002e996  mulhi 0x1c,r29,r13
ram:0002e99a  mov 0x1046577,r11
ram:0002e9a0  mov r13,r12
ram:0002e9a2  add r11,r12
ram:0002e9a4  movea 0x2,r12,r17
ram:0002e9a8  addi 0x2,r17,r10
ram:0002e9ac  mov r28,r16
ram:0002e9ae  mov r16,r15
ram:0002e9b0  add r10,r15
ram:0002e9b2  st.b r0,0x0[r15]
ram:0002e9b6  mov 0x1,r11
ram:0002e9b8  LAB_ram_0002e9b8: mov r11,r10
ram:0002e9ba  ld.w 0xc[sp],lp
ram:0002e9be  ld.w 0x0[sp],r29
ram:0002e9c2  ld.w 0x4[sp],r28
ram:0002e9c6  ld.w 0x8[sp],r27
ram:0002e9ca  addi 0x10,sp,sp
ram:0002e9ce  jmp [lp]
*/
