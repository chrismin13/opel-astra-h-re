// FUN_ram_00077152 @ ram:00077152  (438 bytes)

void FUN_ram_00077152(int param_1,int param_2,char *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::DpidRequest()+++\n");
  if (param_2 == 0xb) {
    iVar3 = FUN_ram_0007bb6c(param_1 + 0x90);
    *param_3 = (char)iVar3 + '@';
    param_3[1] = (char)((uint)(iVar3 + 0x140) >> 8);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
       (*(int *)(param_1 + 0x30) == 8)) {
      param_3[2] = '\0';
      param_3[3] = '\0';
    }
    else {
      sVar1 = *(short *)(param_1 + 0x72);
      param_3[2] = '\0';
      param_3[3] = (char)((uint)(sVar1 * 0x100 + 0x5000) >> 8);
    }
    cVar2 = FUN_ram_0007bc98(param_1 + 0x9c);
    param_3[4] = cVar2 + '(';
  }
  else if (param_2 == 0xe) {
    bVar4 = param_3[6] & 0xfc;
    if (*(char *)(param_1 + 0x68) != '\0') {
      bVar4 = bVar4 | 1;
    }
    if (*(char *)(param_1 + 0x69) != '\0') {
      bVar4 = bVar4 | 2;
    }
    bVar4 = bVar4 & 0xfb;
    iVar3 = FUN_ram_0007bcca(param_1 + 0x9c);
    if ((*(char *)(param_1 + 0x75) == '\0') && (iVar3 != 0)) {
      bVar4 = bVar4 | 4;
    }
    bVar4 = bVar4 & 0xdf;
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x20;
    }
    bVar4 = bVar4 & 0x7f;
    iVar3 = FUN_ram_0007bb9e(param_1 + 0x90);
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x80;
    }
    param_3[6] = bVar4;
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00077152  add -0x10,sp
ram:00077154  st.w lp,0xc[sp]
ram:00077158  st.w r27,0x8[sp]
ram:0007715c  st.w r28,0x4[sp]
ram:00077160  st.w r29,0x0[sp]
ram:00077164  mov r6,r27
ram:00077166  mov r7,r29
ram:00077168  mov r8,r28
ram:0007716a  mov 0xf,r6
ram:0007716c  movea 0x20,r0,r7
ram:00077170  jarl 0x0002ed1a,lp
ram:00077174  mov 0xd4418,r6
ram:0007717a  jarl 0x0002ed62,lp
ram:0007717e  mov r29,r10
ram:00077180  cmp 0xb,r10
ram:00077182  be 0x0007718c
ram:00077184  cmp 0xe,r10
ram:00077186  be 0x00077264
ram:00077188  jr 0x000772de
ram:0007718c  LAB_ram_0007718c: mov 0x0,r10
ram:0007718e  movea 0x90,r27,r6
ram:00077192  jarl 0x0007bb6c,lp
ram:00077196  mov r10,r17
ram:00077198  addi 0x140,r17,r16
ram:0007719c  mov r16,r15
ram:0007719e  zxh r15
ram:000771a0  mov r15,r14
ram:000771a2  andi 0xff,r14,r13
ram:000771a6  mov r13,r12
ram:000771a8  zxb r12
ram:000771aa  st.b r12,0x0[r28]
ram:000771ae  addi 0x1,r28,r11
ram:000771b2  addi 0x140,r10,r17
ram:000771b6  mov r17,r16
ram:000771b8  zxh r16
ram:000771ba  mov r16,r15
ram:000771bc  mov r15,r14
ram:000771be  sar 0x8,r14
ram:000771c0  andi 0xff,r14,r13
ram:000771c4  mov r13,r12
ram:000771c6  zxb r12
ram:000771c8  st.b r12,0x0[r11]
ram:000771cc  ld.w 0x30[r27],r11
ram:000771d0  cmp 0x4,r11
ram:000771d2  be 0x000771fc
ram:000771d4  ld.w 0x30[r27],r10
ram:000771d8  cmp 0x5,r10
ram:000771da  be 0x000771fc
ram:000771dc  ld.w 0x30[r27],r17
ram:000771e0  cmp 0x7,r17
ram:000771e2  be 0x000771fc
ram:000771e4  ld.w 0x30[r27],r16
ram:000771e8  cmp r0,r16
ram:000771ea  be 0x000771fc
ram:000771ec  ld.w 0x30[r27],r15
ram:000771f0  cmp 0x1,r15
ram:000771f2  be 0x000771fc
ram:000771f4  ld.w 0x30[r27],r14
ram:000771f8  cmp 0x8,r14
ram:000771fa  bne 0x0007720e
ram:000771fc  LAB_ram_000771fc: addi 0x2,r28,r13
ram:00077200  st.b r0,0x0[r13]
ram:00077204  addi 0x3,r28,r12
ram:00077208  st.b r0,0x0[r12]
ram:0007720c  br 0x00077248
ram:0007720e  LAB_ram_0007720e: ld.h 0x72[r27],r11
ram:00077212  mov r11,r17
ram:00077214  shl 0x8,r17
ram:00077216  mov r17,r10
ram:00077218  addi 0x5000,r10,r16
ram:0007721c  mov r16,r15
ram:0007721e  zxh r15
ram:00077220  addi 0x2,r28,r14
ram:00077224  mov r15,r13
ram:00077226  andi 0xff,r13,r12
ram:0007722a  mov r12,r11
ram:0007722c  zxb r11
ram:0007722e  st.b r11,0x0[r14]
ram:00077232  addi 0x3,r28,r10
ram:00077236  mov r15,r17
ram:00077238  mov r17,r16
ram:0007723a  sar 0x8,r16
ram:0007723c  andi 0xff,r16,r15
ram:00077240  mov r15,r14
ram:00077242  zxb r14
ram:00077244  st.b r14,0x0[r10]
ram:00077248  LAB_ram_00077248: movea 0x9c,r27,r6
ram:0007724c  jarl 0x0007bc98,lp
ram:00077250  addi 0x4,r28,r13
ram:00077254  mov r10,r12
ram:00077256  addi 0x28,r12,r11
ram:0007725a  mov r11,r10
ram:0007725c  zxb r10
ram:0007725e  st.b r10,0x0[r13]
ram:00077262  br 0x000772de
ram:00077264  LAB_ram_00077264: addi 0x6,r28,r17
ram:00077268  ld.bu 0x0[r17],r29
ram:0007726c  andi 0xfe,r29,r29
ram:00077270  zxb r29
ram:00077272  andi 0xfd,r29,r29
ram:00077276  zxb r29
ram:00077278  ld.bu 0x68[r27],r16
ram:0007727c  cmp r0,r16
ram:0007727e  be 0x00077284
ram:00077280  ori 0x1,r29,r29
ram:00077284  LAB_ram_00077284: ld.bu 0x69[r27],r15
ram:00077288  cmp r0,r15
ram:0007728a  be 0x00077290
ram:0007728c  ori 0x2,r29,r29
ram:00077290  LAB_ram_00077290: andi 0xfb,r29,r29
ram:00077294  zxb r29
ram:00077296  movea 0x9c,r27,r6
ram:0007729a  jarl 0x0007bcca,lp
ram:0007729e  ld.bu 0x75[r27],r14
ram:000772a2  cmp r0,r14
ram:000772a4  bne 0x000772b0
ram:000772a6  mov r10,r13
ram:000772a8  cmp r0,r13
ram:000772aa  be 0x000772b0
ram:000772ac  ori 0x4,r29,r29
ram:000772b0  LAB_ram_000772b0: andi 0xdf,r29,r29
ram:000772b4  zxb r29
ram:000772b6  mov r10,r12
ram:000772b8  cmp r0,r12
ram:000772ba  be 0x000772c0
ram:000772bc  ori 0x20,r29,r29
ram:000772c0  LAB_ram_000772c0: andi 0x7f,r29,r29
ram:000772c4  zxb r29
ram:000772c6  movea 0x90,r27,r6
ram:000772ca  jarl 0x0007bb9e,lp
ram:000772ce  cmp r0,r10
ram:000772d0  be 0x000772d6
ram:000772d2  ori 0x80,r29,r29
ram:000772d6  LAB_ram_000772d6: addi 0x6,r28,r11
ram:000772da  st.b r29,0x0[r11]
ram:000772de  LAB_ram_000772de: mov 0xf,r6
ram:000772e0  movea 0x20,r0,r7
ram:000772e4  jarl 0x0002ed1a,lp
ram:000772e8  mov 0xd4430,r6
ram:000772ee  jarl 0x0002ed62,lp
ram:000772f2  ld.w 0xc[sp],lp
ram:000772f6  ld.w 0x0[sp],r29
ram:000772fa  ld.w 0x4[sp],r28
ram:000772fe  ld.w 0x8[sp],r27
ram:00077302  addi 0x10,sp,sp
ram:00077306  jmp [lp]
*/
