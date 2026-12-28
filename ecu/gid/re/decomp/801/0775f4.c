// FUN_ram_000775f4 @ ram:000775f4  (438 bytes)

void FUN_ram_000775f4(int param_1,int param_2,char *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::DpidRequest()+++\n");
  if (param_2 == 0xb) {
    iVar3 = FUN_ram_0007c00e(param_1 + 0x90);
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
    cVar2 = FUN_ram_0007c13a(param_1 + 0x9c);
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
    iVar3 = FUN_ram_0007c16c(param_1 + 0x9c);
    if ((*(char *)(param_1 + 0x75) == '\0') && (iVar3 != 0)) {
      bVar4 = bVar4 | 4;
    }
    bVar4 = bVar4 & 0xdf;
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x20;
    }
    bVar4 = bVar4 & 0x7f;
    iVar3 = FUN_ram_0007c040(param_1 + 0x90);
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x80;
    }
    param_3[6] = bVar4;
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:000775f4  add -0x10,sp
ram:000775f6  st.w lp,0xc[sp]
ram:000775fa  st.w r27,0x8[sp]
ram:000775fe  st.w r28,0x4[sp]
ram:00077602  st.w r29,0x0[sp]
ram:00077606  mov r6,r27
ram:00077608  mov r7,r29
ram:0007760a  mov r8,r28
ram:0007760c  mov 0xf,r6
ram:0007760e  movea 0x20,r0,r7
ram:00077612  jarl 0x0002ea78,lp
ram:00077616  mov 0xd5554,r6
ram:0007761c  jarl 0x0002eac0,lp
ram:00077620  mov r29,r10
ram:00077622  cmp 0xb,r10
ram:00077624  be 0x0007762e
ram:00077626  cmp 0xe,r10
ram:00077628  be 0x00077706
ram:0007762a  jr 0x00077780
ram:0007762e  LAB_ram_0007762e: mov 0x0,r10
ram:00077630  movea 0x90,r27,r6
ram:00077634  jarl 0x0007c00e,lp
ram:00077638  mov r10,r17
ram:0007763a  addi 0x140,r17,r16
ram:0007763e  mov r16,r15
ram:00077640  zxh r15
ram:00077642  mov r15,r14
ram:00077644  andi 0xff,r14,r13
ram:00077648  mov r13,r12
ram:0007764a  zxb r12
ram:0007764c  st.b r12,0x0[r28]
ram:00077650  addi 0x1,r28,r11
ram:00077654  addi 0x140,r10,r17
ram:00077658  mov r17,r16
ram:0007765a  zxh r16
ram:0007765c  mov r16,r15
ram:0007765e  mov r15,r14
ram:00077660  sar 0x8,r14
ram:00077662  andi 0xff,r14,r13
ram:00077666  mov r13,r12
ram:00077668  zxb r12
ram:0007766a  st.b r12,0x0[r11]
ram:0007766e  ld.w 0x30[r27],r11
ram:00077672  cmp 0x4,r11
ram:00077674  be 0x0007769e
ram:00077676  ld.w 0x30[r27],r10
ram:0007767a  cmp 0x5,r10
ram:0007767c  be 0x0007769e
ram:0007767e  ld.w 0x30[r27],r17
ram:00077682  cmp 0x7,r17
ram:00077684  be 0x0007769e
ram:00077686  ld.w 0x30[r27],r16
ram:0007768a  cmp r0,r16
ram:0007768c  be 0x0007769e
ram:0007768e  ld.w 0x30[r27],r15
ram:00077692  cmp 0x1,r15
ram:00077694  be 0x0007769e
ram:00077696  ld.w 0x30[r27],r14
ram:0007769a  cmp 0x8,r14
ram:0007769c  bne 0x000776b0
ram:0007769e  LAB_ram_0007769e: addi 0x2,r28,r13
ram:000776a2  st.b r0,0x0[r13]
ram:000776a6  addi 0x3,r28,r12
ram:000776aa  st.b r0,0x0[r12]
ram:000776ae  br 0x000776ea
ram:000776b0  LAB_ram_000776b0: ld.h 0x72[r27],r11
ram:000776b4  mov r11,r17
ram:000776b6  shl 0x8,r17
ram:000776b8  mov r17,r10
ram:000776ba  addi 0x5000,r10,r16
ram:000776be  mov r16,r15
ram:000776c0  zxh r15
ram:000776c2  addi 0x2,r28,r14
ram:000776c6  mov r15,r13
ram:000776c8  andi 0xff,r13,r12
ram:000776cc  mov r12,r11
ram:000776ce  zxb r11
ram:000776d0  st.b r11,0x0[r14]
ram:000776d4  addi 0x3,r28,r10
ram:000776d8  mov r15,r17
ram:000776da  mov r17,r16
ram:000776dc  sar 0x8,r16
ram:000776de  andi 0xff,r16,r15
ram:000776e2  mov r15,r14
ram:000776e4  zxb r14
ram:000776e6  st.b r14,0x0[r10]
ram:000776ea  LAB_ram_000776ea: movea 0x9c,r27,r6
ram:000776ee  jarl 0x0007c13a,lp
ram:000776f2  addi 0x4,r28,r13
ram:000776f6  mov r10,r12
ram:000776f8  addi 0x28,r12,r11
ram:000776fc  mov r11,r10
ram:000776fe  zxb r10
ram:00077700  st.b r10,0x0[r13]
ram:00077704  br 0x00077780
ram:00077706  LAB_ram_00077706: addi 0x6,r28,r17
ram:0007770a  ld.bu 0x0[r17],r29
ram:0007770e  andi 0xfe,r29,r29
ram:00077712  zxb r29
ram:00077714  andi 0xfd,r29,r29
ram:00077718  zxb r29
ram:0007771a  ld.bu 0x68[r27],r16
ram:0007771e  cmp r0,r16
ram:00077720  be 0x00077726
ram:00077722  ori 0x1,r29,r29
ram:00077726  LAB_ram_00077726: ld.bu 0x69[r27],r15
ram:0007772a  cmp r0,r15
ram:0007772c  be 0x00077732
ram:0007772e  ori 0x2,r29,r29
ram:00077732  LAB_ram_00077732: andi 0xfb,r29,r29
ram:00077736  zxb r29
ram:00077738  movea 0x9c,r27,r6
ram:0007773c  jarl 0x0007c16c,lp
ram:00077740  ld.bu 0x75[r27],r14
ram:00077744  cmp r0,r14
ram:00077746  bne 0x00077752
ram:00077748  mov r10,r13
ram:0007774a  cmp r0,r13
ram:0007774c  be 0x00077752
ram:0007774e  ori 0x4,r29,r29
ram:00077752  LAB_ram_00077752: andi 0xdf,r29,r29
ram:00077756  zxb r29
ram:00077758  mov r10,r12
ram:0007775a  cmp r0,r12
ram:0007775c  be 0x00077762
ram:0007775e  ori 0x20,r29,r29
ram:00077762  LAB_ram_00077762: andi 0x7f,r29,r29
ram:00077766  zxb r29
ram:00077768  movea 0x90,r27,r6
ram:0007776c  jarl 0x0007c040,lp
ram:00077770  cmp r0,r10
ram:00077772  be 0x00077778
ram:00077774  ori 0x80,r29,r29
ram:00077778  LAB_ram_00077778: addi 0x6,r28,r11
ram:0007777c  st.b r29,0x0[r11]
ram:00077780  LAB_ram_00077780: mov 0xf,r6
ram:00077782  movea 0x20,r0,r7
ram:00077786  jarl 0x0002ea78,lp
ram:0007778a  mov 0xd556c,r6
ram:00077790  jarl 0x0002eac0,lp
ram:00077794  ld.w 0xc[sp],lp
ram:00077798  ld.w 0x0[sp],r29
ram:0007779c  ld.w 0x4[sp],r28
ram:000777a0  ld.w 0x8[sp],r27
ram:000777a4  addi 0x10,sp,sp
ram:000777a8  jmp [lp]
*/
