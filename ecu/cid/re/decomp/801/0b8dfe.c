// vfprintf_body @ ram:000b8dfe  (192 bytes)

/* Body of the function above */

undefined4 vfprintf_body(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_r29;
  undefined4 in_stack_00000224;
  
  stream_lock();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    errno_set(9);
  }
  else {
    bVar2 = *(byte *)((int)param_1 + 0xf);
    *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdf;
    if (param_1[1] == 0) {
      param_1[1] = &stack0x00000004;
      *param_1 = &stack0x00000004;
      param_1[2] = 0x200;
      *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdb;
    }
    uVar3 = doprnt(param_1,unaff_r29 + 0x1dc,param_2,in_stack_00000224);
    if ((undefined1 *)param_1[1] == &stack0x00000004) {
      fflush(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000b8e98;
  }
  uVar3 = 0xffffffff;
LAB_ram_000b8e98:
  stream_unlock(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000b8dfe  mov r7,r25
ram:000b8e00  mov r6,r27
ram:000b8e02  jarl 0x000b9108,lp
ram:000b8e06  ld.b 0xf[r27],r12
ram:000b8e0a  mov r12,r26
ram:000b8e0c  shl 0x1c,r26
ram:000b8e0e  shr 0x1f,r26
ram:000b8e10  shr 0x7,r12
ram:000b8e12  bc 0x000b8e1c
ram:000b8e14  mov 0x9,r6
ram:000b8e16  jarl 0x000bb406,lp
ram:000b8e1a  br 0x000b8e96
ram:000b8e1c  LAB_ram_000b8e1c: ld.b 0xf[r27],r11
ram:000b8e20  ld.w 0x4[r27],r9
ram:000b8e24  andi 0xdf,r11,r11
ram:000b8e28  st.b r11,0xf[r27]
ram:000b8e2c  cmp r0,r9
ram:000b8e2e  bne 0x000b8e50
ram:000b8e30  movea 0x4,sp,r8
ram:000b8e34  st.w r8,0x4[r27]
ram:000b8e38  movea 0x4,sp,r7
ram:000b8e3c  st.w r7,0x0[r27]
ram:000b8e40  movea 0x200,r0,r6
ram:000b8e44  st.w r6,0x8[r27]
ram:000b8e48  andi 0xfb,r11,r6
ram:000b8e4c  st.b r6,0xf[r27]
ram:000b8e50  LAB_ram_000b8e50: mov r27,r6
ram:000b8e52  movhi 0x0,r29,r7
ram:000b8e56  ld.w 0x228[sp],r11
ram:000b8e5a  ld.w 0x224[sp],r9
ram:000b8e5e  movea 0x1dc,r7,r7
ram:000b8e62  mov r25,r8
ram:000b8e64  st.w r11,0x0[sp]
ram:000b8e68  jarl 0x000b87ec,lp
ram:000b8e6c  ld.w 0x4[r27],r9
ram:000b8e70  mov r10,r25
ram:000b8e72  movea 0x4,sp,r10
ram:000b8e76  cmp r10,r9
ram:000b8e78  bne 0x000b8e8c
ram:000b8e7a  mov r27,r6
ram:000b8e7c  jarl 0x000b9152,lp
ram:000b8e80  st.w r0,0x4[r27]
ram:000b8e84  st.w r0,0x0[r27]
ram:000b8e88  st.w r0,0x8[r27]
ram:000b8e8c  LAB_ram_000b8e8c: cmp r0,r26
ram:000b8e8e  bne 0x000b8e98
ram:000b8e90  tst1 0x3,0xf[r27]
ram:000b8e94  be 0x000b8e98
ram:000b8e96  LAB_ram_000b8e96: mov -0x1,r25
ram:000b8e98  LAB_ram_000b8e98: mov r27,r6
ram:000b8e9a  jarl 0x000b90f0,lp
ram:000b8e9e  mov r25,r10
ram:000b8ea0  ld.w 0x210[sp],r25
ram:000b8ea4  ld.w 0x20c[sp],r26
ram:000b8ea8  ld.w 0x204[sp],r29
ram:000b8eac  ld.w 0x218[sp],lp
ram:000b8eb0  ld.w 0x214[sp],r28
ram:000b8eb4  ld.w 0x208[sp],r27
ram:000b8eb8  addi 0x22c,sp,sp
ram:000b8ebc  jmp [lp]
*/
