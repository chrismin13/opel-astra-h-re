// CTimerOptPage_SetMode @ ram:0008289e  (164 bytes)

/* Stores the mode and moves the mark (attribute bit 3) */

void CTimerOptPage_SetMode(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_2 & 0xff) - 6 & 0xff;
  iVar2 = FuBC_get();
  CTimerPage_SetMode(iVar2 + 0x1c78,uVar3);
  uVar4 = 0;
  do {
    uVar1 = *(ushort *)(uVar4 * 0x110 + param_1 + 0xd2);
    if (uVar4 == uVar3) {
      CWodItem_SetAttribute(uVar3 * 0x110 + param_1 + 0xcc,uVar1 | 8);
    }
    else {
      CWodItem_SetAttribute(uVar4 * 0x110 + param_1 + 0xcc,uVar1 & 0xfff7);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 3);
  return;
}


/* ---- disassembly ----
ram:0008289e  add -0x10,sp
ram:000828a0  st.w lp,0xc[sp]
ram:000828a4  st.w r27,0x8[sp]
ram:000828a8  st.w r28,0x4[sp]
ram:000828ac  st.w r29,0x0[sp]
ram:000828b0  mov r6,r27
ram:000828b2  zxb r7
ram:000828b4  mov r7,r17
ram:000828b6  addi -0x6,r17,r16
ram:000828ba  mov r16,r15
ram:000828bc  zxb r15
ram:000828be  mov r15,r28
ram:000828c0  jarl 0x00071a1c,lp
ram:000828c4  movea 0x1c78,r10,r6
ram:000828c8  mov r28,r14
ram:000828ca  mov r14,r7
ram:000828cc  jarl 0x0007e734,lp
ram:000828d0  mov 0x0,r29
ram:000828d2  LAB_ram_000828d2: mulhi 0x110,r29,r13
ram:000828d6  movea 0xcc,r27,r11
ram:000828da  mov r13,r12
ram:000828dc  add r11,r12
ram:000828de  mov r12,r10
ram:000828e0  ld.hu 0x6[r10],r13
ram:000828e4  mov r29,r10
ram:000828e6  mov r28,r17
ram:000828e8  cmp r17,r10
ram:000828ea  be 0x00082908
ram:000828ec  mulhi 0x110,r29,r16
ram:000828f0  movea 0xcc,r27,r14
ram:000828f4  mov r16,r15
ram:000828f6  add r14,r15
ram:000828f8  mov r15,r6
ram:000828fa  andi 0xfff7,r13,r13
ram:000828fe  zxh r13
ram:00082900  mov r13,r7
ram:00082902  jarl 0x00089aea,lp
ram:00082906  br 0x00082922
ram:00082908  LAB_ram_00082908: mulhi 0x110,r28,r12
ram:0008290c  movea 0xcc,r27,r10
ram:00082910  mov r12,r11
ram:00082912  add r10,r11
ram:00082914  mov r11,r6
ram:00082916  ori 0x8,r13,r13
ram:0008291a  mov r13,r17
ram:0008291c  mov r17,r7
ram:0008291e  jarl 0x00089aea,lp
ram:00082922  LAB_ram_00082922: add 0x1,r29
ram:00082924  zxb r29
ram:00082926  mov r29,r16
ram:00082928  cmp 0x3,r16
ram:0008292a  bc 0x000828d2
ram:0008292c  ld.w 0xc[sp],lp
ram:00082930  ld.w 0x0[sp],r29
ram:00082934  ld.w 0x4[sp],r28
ram:00082938  ld.w 0x8[sp],r27
ram:0008293c  addi 0x10,sp,sp
ram:00082940  jmp [lp]
*/
