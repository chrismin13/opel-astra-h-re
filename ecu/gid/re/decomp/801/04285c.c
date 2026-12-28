// FUN_ram_0004285c @ ram:0004285c  (314 bytes)

void FUN_ram_0004285c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00042782();
  *(undefined1 *)(iVar1 + 0xbb) = 0;
  DAT_ram_010089c4 = (undefined2)((((uint)DAT_ram_010089c9 * 10000) / 0xff + 5) / 10);
  uVar2 = FUN_ram_00042782();
  FUN_ram_0004470a(uVar2);
  uVar2 = FUN_ram_00042782();
  FUN_ram_00044916(uVar2,DAT_ram_010089c4);
  if ((DAT_ram_010002b8 == DAT_ram_010089c0) && (DAT_ram_0100029d == '\0')) {
    iVar1 = FUN_ram_00042782();
    DAT_ram_010089c4 =
         (**(code **)(*(int *)(iVar1 + 0x94) + 0x24))
                   ((int)*(short *)(*(int *)(iVar1 + 0x94) + 0x20) + iVar1 + 0x90,DAT_ram_010089c6,
                    DAT_ram_010089c4);
  }
  else {
    DAT_ram_010089c6 = 0x33;
    iVar1 = FUN_ram_00042782();
    *(undefined2 *)(iVar1 + 0x90) = DAT_ram_010089c4;
    DAT_ram_0100029d = '\0';
  }
  DAT_ram_010002b8 = DAT_ram_010089c0;
  uVar2 = FUN_ram_00042782();
  FUN_ram_00044796(uVar2,DAT_ram_010089c4);
  FUN_ram_00042996();
  if (DAT_ram_010089c6 < 0x33) {
    FUN_ram_0003a7de(0xb4,10,0xc);
    DAT_ram_010089c6 = DAT_ram_010089c6 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004285c  add -0x4,sp
ram:0004285e  st.w lp,0x0[sp]
ram:00042862  jarl 0x00042782,lp
ram:00042866  st.b r0,0xbb[r10]
ram:0004286a  movhi 0x101,r0,r16
ram:0004286e  ld.bu -0x7637[r16],r16
ram:00042872  mulhi 0x2710,r16,r17
ram:00042876  movea 0xff,r0,r14
ram:0004287a  mov r17,r15
ram:0004287c  divh r14,r15
ram:0004287e  addi 0x5,r15,r13
ram:00042882  mov 0xa,r11
ram:00042884  mov r13,r10
ram:00042886  divh r11,r10
ram:00042888  mov r10,r12
ram:0004288a  mov r12,r17
ram:0004288c  zxh r17
ram:0004288e  movhi 0x101,r0,r1
ram:00042892  st.h r17,-0x763c[r1]
ram:00042896  jarl 0x00042782,lp
ram:0004289a  mov r10,r6
ram:0004289c  jarl 0x0004470a,lp
ram:000428a0  jarl 0x00042782,lp
ram:000428a4  mov r10,r6
ram:000428a6  movhi 0x101,r0,r16
ram:000428aa  ld.hu -0x763c[r16],r16
ram:000428ae  mov r16,r7
ram:000428b0  jarl 0x00044916,lp
ram:000428b4  movhi 0x101,r0,r15
ram:000428b8  ld.w -0x7640[r15],r15
ram:000428bc  movhi 0x100,r0,r19
ram:000428c0  ld.w 0x2b8[r19],r19
ram:000428c4  cmp r15,r19
ram:000428c6  bne 0x000428d4
ram:000428c8  movhi 0x100,r0,r14
ram:000428cc  ld.bu 0x29d[r14],r14
ram:000428d0  cmp r0,r14
ram:000428d2  be 0x000428fa
ram:000428d4  LAB_ram_000428d4: movea 0x33,r0,r13
ram:000428d8  movhi 0x101,r0,r1
ram:000428dc  st.b r13,-0x763a[r1]
ram:000428e0  jarl 0x00042782,lp
ram:000428e4  movhi 0x101,r0,r11
ram:000428e8  ld.hu -0x763c[r11],r11
ram:000428ec  st.h r11,0x90[r10]
ram:000428f0  movhi 0x100,r0,r1
ram:000428f4  st.b r0,0x29d[r1]
ram:000428f8  br 0x0004293c
ram:000428fa  LAB_ram_000428fa: jarl 0x00042782,lp
ram:000428fe  movea 0x90,r10,r10
ram:00042902  ld.w 0x4[r10],r13
ram:00042906  addi 0x20,r13,r13
ram:0004290a  ld.h 0x0[r13],r11
ram:0004290e  mov r11,r12
ram:00042910  add r10,r12
ram:00042912  mov r12,r6
ram:00042914  movhi 0x101,r0,r10
ram:00042918  ld.bu -0x763a[r10],r10
ram:0004291c  mov r10,r7
ram:0004291e  movhi 0x101,r0,r17
ram:00042922  ld.hu -0x763c[r17],r17
ram:00042926  mov r17,r8
ram:00042928  ld.w 0x4[r13],r16
ram:0004292c  mov 0x42934,lp
ram:00042932  jmp [r16]
ram:00042934  movhi 0x101,r0,r1
ram:00042938  st.h r10,-0x763c[r1]
ram:0004293c  LAB_ram_0004293c: movhi 0x101,r0,r19
ram:00042940  ld.w -0x7640[r19],r19
ram:00042944  movhi 0x100,r0,r1
ram:00042948  st.w r19,0x2b8[r1]
ram:0004294c  jarl 0x00042782,lp
ram:00042950  mov r10,r6
ram:00042952  movhi 0x101,r0,r15
ram:00042956  ld.hu -0x763c[r15],r15
ram:0004295a  mov r15,r7
ram:0004295c  jarl 0x00044796,lp
ram:00042960  jarl 0x00042996,lp
ram:00042964  movhi 0x101,r0,r14
ram:00042968  ld.bu -0x763a[r14],r14
ram:0004296c  addi -0x33,r14,r0
ram:00042970  bc 0x0004298e
ram:00042972  movea 0xb4,r0,r6
ram:00042976  mov 0xa,r7
ram:00042978  mov 0xc,r8
ram:0004297a  jarl 0x0003a7de,lp
ram:0004297e  mov 0x10089c6,r10
ram:00042984  ld.bu 0x0[r10],r13
ram:00042988  add 0x1,r13
ram:0004298a  st.b r13,0x0[r10]
ram:0004298e  LAB_ram_0004298e: ld.w 0x0[sp],lp
ram:00042992  add 0x4,sp
ram:00042994  jmp [lp]
*/
