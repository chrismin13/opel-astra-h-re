// FUN_ram_0004fcb6 @ ram:0004fcb6  (168 bytes)

void FUN_ram_0004fcb6(int param_1)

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
  FUN_ram_00057e18(param_1 + 400);
  uStack_14 = DAT_ram_000cdb10;
  uStack_10 = DAT_ram_000cdb14;
  uStack_e = DAT_ram_000cdb16;
  FUN_ram_0005a16e(param_1 + 0x11a4,&uStack_14,7,0x12);
  return;
}


/* ---- disassembly ----
ram:0004fcb6  addi -0x20,sp,sp
ram:0004fcba  st.w lp,0x1c[sp]
ram:0004fcbe  st.w r28,0x18[sp]
ram:0004fcc2  st.w r29,0x14[sp]
ram:0004fcc6  mov r6,r28
ram:0004fcc8  mov 0x0,r29
ram:0004fcca  LAB_ram_0004fcca: mulhi 0x190,r29,r15
ram:0004fcce  movea 0x844,r28,r16
ram:0004fcd2  mov r16,r14
ram:0004fcd4  mov r15,r17
ram:0004fcd6  add r28,r17
ram:0004fcd8  ld.w 0x870[r17],r13
ram:0004fcdc  add r14,r15
ram:0004fcde  mov 0x0,r7
ram:0004fce0  movea 0x80,r0,r11
ram:0004fce4  ld.h 0x50[r13],r12
ram:0004fce8  st.w r11,0x0[sp]
ram:0004fcec  st.w r0,0x4[sp]
ram:0004fcf0  st.w r0,0x8[sp]
ram:0004fcf4  mov r12,r6
ram:0004fcf6  add r15,r6
ram:0004fcf8  ld.w 0x54[r13],r10
ram:0004fcfc  mov 0x0,r8
ram:0004fcfe  movea 0xd0,r0,r9
ram:0004fd02  mov 0x4fd0a,lp
ram:0004fd08  jmp [r10]
ram:0004fd0a  add 0x1,r29
ram:0004fd0c  zxb r29
ram:0004fd0e  cmp 0x6,r29
ram:0004fd10  bnh 0x0004fcca
ram:0004fd12  movea 0x190,r28,r6
ram:0004fd16  jarl 0x00057e18,lp
ram:0004fd1a  movhi 0xd,r0,r16
ram:0004fd1e  ld.w -0x24f0[r16],r14
ram:0004fd22  movea -0x24f0,r16,r16
ram:0004fd26  st.w r14,0xc[sp]
ram:0004fd2a  ld.h 0x4[r16],r13
ram:0004fd2e  movea 0xc,sp,r7
ram:0004fd32  st.h r13,0x10[sp]
ram:0004fd36  ld.b 0x6[r16],r12
ram:0004fd3a  movea 0x11a4,r28,r6
ram:0004fd3e  mov 0x7,r8
ram:0004fd40  movea 0x12,r0,r9
ram:0004fd44  st.b r12,0x12[sp]
ram:0004fd48  jarl 0x0005a16e,lp
ram:0004fd4c  ld.w 0x1c[sp],lp
ram:0004fd50  ld.w 0x14[sp],r29
ram:0004fd54  ld.w 0x18[sp],r28
ram:0004fd58  addi 0x20,sp,sp
ram:0004fd5c  jmp [lp]
*/
