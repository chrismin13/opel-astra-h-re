// vfprintf_body @ ram:000b7f4e  (192 bytes)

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
    goto LAB_ram_000b7fe8;
  }
  uVar3 = 0xffffffff;
LAB_ram_000b7fe8:
  stream_unlock(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000b7f4e  mov r7,r25
ram:000b7f50  mov r6,r27
ram:000b7f52  jarl 0x000b8258,lp
ram:000b7f56  ld.b 0xf[r27],r12
ram:000b7f5a  mov r12,r26
ram:000b7f5c  shl 0x1c,r26
ram:000b7f5e  shr 0x1f,r26
ram:000b7f60  shr 0x7,r12
ram:000b7f62  bc 0x000b7f6c
ram:000b7f64  mov 0x9,r6
ram:000b7f66  jarl 0x000ba556,lp
ram:000b7f6a  br 0x000b7fe6
ram:000b7f6c  LAB_ram_000b7f6c: ld.b 0xf[r27],r11
ram:000b7f70  ld.w 0x4[r27],r9
ram:000b7f74  andi 0xdf,r11,r11
ram:000b7f78  st.b r11,0xf[r27]
ram:000b7f7c  cmp r0,r9
ram:000b7f7e  bne 0x000b7fa0
ram:000b7f80  movea 0x4,sp,r8
ram:000b7f84  st.w r8,0x4[r27]
ram:000b7f88  movea 0x4,sp,r7
ram:000b7f8c  st.w r7,0x0[r27]
ram:000b7f90  movea 0x200,r0,r6
ram:000b7f94  st.w r6,0x8[r27]
ram:000b7f98  andi 0xfb,r11,r6
ram:000b7f9c  st.b r6,0xf[r27]
ram:000b7fa0  LAB_ram_000b7fa0: mov r27,r6
ram:000b7fa2  movhi 0x0,r29,r7
ram:000b7fa6  ld.w 0x228[sp],r11
ram:000b7faa  ld.w 0x224[sp],r9
ram:000b7fae  movea 0x1dc,r7,r7
ram:000b7fb2  mov r25,r8
ram:000b7fb4  st.w r11,0x0[sp]
ram:000b7fb8  jarl 0x000b793c,lp
ram:000b7fbc  ld.w 0x4[r27],r9
ram:000b7fc0  mov r10,r25
ram:000b7fc2  movea 0x4,sp,r10
ram:000b7fc6  cmp r10,r9
ram:000b7fc8  bne 0x000b7fdc
ram:000b7fca  mov r27,r6
ram:000b7fcc  jarl 0x000b82a2,lp
ram:000b7fd0  st.w r0,0x4[r27]
ram:000b7fd4  st.w r0,0x0[r27]
ram:000b7fd8  st.w r0,0x8[r27]
ram:000b7fdc  LAB_ram_000b7fdc: cmp r0,r26
ram:000b7fde  bne 0x000b7fe8
ram:000b7fe0  tst1 0x3,0xf[r27]
ram:000b7fe4  be 0x000b7fe8
ram:000b7fe6  LAB_ram_000b7fe6: mov -0x1,r25
ram:000b7fe8  LAB_ram_000b7fe8: mov r27,r6
ram:000b7fea  jarl 0x000b8240,lp
ram:000b7fee  mov r25,r10
ram:000b7ff0  ld.w 0x210[sp],r25
ram:000b7ff4  ld.w 0x20c[sp],r26
ram:000b7ff8  ld.w 0x204[sp],r29
ram:000b7ffc  ld.w 0x218[sp],lp
ram:000b8000  ld.w 0x214[sp],r28
ram:000b8004  ld.w 0x208[sp],r27
ram:000b8008  addi 0x22c,sp,sp
ram:000b800c  jmp [lp]
*/
