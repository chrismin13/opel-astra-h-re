// FUN_ram_0004fcd8 @ ram:0004fcd8  (168 bytes)

void FUN_ram_0004fcd8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(uVar2 * 400 + param_1 + 0x870);
    (**(code **)(iVar1 + 0x54))
              ((int)*(short *)(iVar1 + 0x50) + uVar2 * 400 + param_1 + 0x844,0,0,0xd0,0x80,0,0);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  FUN_ram_00057e52(param_1 + 400);
  uStack_14 = DAT_ram_000ceb34;
  uStack_10 = DAT_ram_000ceb38;
  uStack_e = DAT_ram_000ceb3a;
  FUN_ram_0005a1a8(param_1 + 0x11a4,&uStack_14,7,0x12);
  return;
}


/* ---- disassembly ----
ram:0004fcd8  addi -0x20,sp,sp
ram:0004fcdc  st.w lp,0x1c[sp]
ram:0004fce0  st.w r28,0x18[sp]
ram:0004fce4  st.w r29,0x14[sp]
ram:0004fce8  mov r6,r28
ram:0004fcea  mov 0x0,r29
ram:0004fcec  LAB_ram_0004fcec: mulhi 0x190,r29,r15
ram:0004fcf0  movea 0x844,r28,r16
ram:0004fcf4  mov r16,r14
ram:0004fcf6  mov r15,r17
ram:0004fcf8  add r28,r17
ram:0004fcfa  ld.w 0x870[r17],r13
ram:0004fcfe  add r14,r15
ram:0004fd00  mov 0x0,r7
ram:0004fd02  movea 0x80,r0,r11
ram:0004fd06  ld.h 0x50[r13],r12
ram:0004fd0a  st.w r11,0x0[sp]
ram:0004fd0e  st.w r0,0x4[sp]
ram:0004fd12  st.w r0,0x8[sp]
ram:0004fd16  mov r12,r6
ram:0004fd18  add r15,r6
ram:0004fd1a  ld.w 0x54[r13],r10
ram:0004fd1e  mov 0x0,r8
ram:0004fd20  movea 0xd0,r0,r9
ram:0004fd24  mov 0x4fd2c,lp
ram:0004fd2a  jmp [r10]
ram:0004fd2c  add 0x1,r29
ram:0004fd2e  zxb r29
ram:0004fd30  cmp 0x6,r29
ram:0004fd32  bnh 0x0004fcec
ram:0004fd34  movea 0x190,r28,r6
ram:0004fd38  jarl 0x00057e52,lp
ram:0004fd3c  movhi 0xd,r0,r16
ram:0004fd40  ld.w -0x14cc[r16],r14
ram:0004fd44  movea -0x14cc,r16,r16
ram:0004fd48  st.w r14,0xc[sp]
ram:0004fd4c  ld.h 0x4[r16],r13
ram:0004fd50  movea 0xc,sp,r7
ram:0004fd54  st.h r13,0x10[sp]
ram:0004fd58  ld.b 0x6[r16],r12
ram:0004fd5c  movea 0x11a4,r28,r6
ram:0004fd60  mov 0x7,r8
ram:0004fd62  movea 0x12,r0,r9
ram:0004fd66  st.b r12,0x12[sp]
ram:0004fd6a  jarl 0x0005a1a8,lp
ram:0004fd6e  ld.w 0x1c[sp],lp
ram:0004fd72  ld.w 0x14[sp],r29
ram:0004fd76  ld.w 0x18[sp],r28
ram:0004fd7a  addi 0x20,sp,sp
ram:0004fd7e  jmp [lp]
*/
