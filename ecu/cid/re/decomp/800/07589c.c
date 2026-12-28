// OAT_DpidRequest @ ram:0007589c  (438 bytes)

/* DPID 0B b0-3 raw / displayed temperature, b4 coolant + 40; DPID 0E b6 ice warning flags */

void OAT_DpidRequest(int param_1,int param_2,char *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  
  log_begin(0xf,0x20);
  log_printf("OAT::DpidRequest()+++\n");
  if (param_2 == 0xb) {
    iVar3 = CInputOutsideTemp_Get(param_1 + 0x90);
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
    cVar2 = CInputCoolant_Get(param_1 + 0x9c);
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
    iVar3 = CInputCoolant_IsOk(param_1 + 0x9c);
    if ((*(char *)(param_1 + 0x75) == '\0') && (iVar3 != 0)) {
      bVar4 = bVar4 | 4;
    }
    bVar4 = bVar4 & 0xdf;
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x20;
    }
    bVar4 = bVar4 & 0x7f;
    iVar3 = CInputOutsideTemp_IsOk(param_1 + 0x90);
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x80;
    }
    param_3[6] = bVar4;
  }
  log_begin(0xf,0x20);
  log_printf("OAT::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:0007589c  add -0x10,sp
ram:0007589e  st.w lp,0xc[sp]
ram:000758a2  st.w r27,0x8[sp]
ram:000758a6  st.w r28,0x4[sp]
ram:000758aa  st.w r29,0x0[sp]
ram:000758ae  mov r6,r27
ram:000758b0  mov r7,r29
ram:000758b2  mov r8,r28
ram:000758b4  mov 0xf,r6
ram:000758b6  movea 0x20,r0,r7
ram:000758ba  jarl 0x0002e1d6,lp
ram:000758be  mov 0xcfdc4,r6
ram:000758c4  jarl 0x0002e21e,lp
ram:000758c8  mov r29,r10
ram:000758ca  cmp 0xb,r10
ram:000758cc  be 0x000758d6
ram:000758ce  cmp 0xe,r10
ram:000758d0  be 0x000759ae
ram:000758d2  jr 0x00075a28
ram:000758d6  LAB_ram_000758d6: mov 0x0,r10
ram:000758d8  movea 0x90,r27,r6
ram:000758dc  jarl 0x0007a2b6,lp
ram:000758e0  mov r10,r17
ram:000758e2  addi 0x140,r17,r16
ram:000758e6  mov r16,r15
ram:000758e8  zxh r15
ram:000758ea  mov r15,r14
ram:000758ec  andi 0xff,r14,r13
ram:000758f0  mov r13,r12
ram:000758f2  zxb r12
ram:000758f4  st.b r12,0x0[r28]
ram:000758f8  addi 0x1,r28,r11
ram:000758fc  addi 0x140,r10,r17
ram:00075900  mov r17,r16
ram:00075902  zxh r16
ram:00075904  mov r16,r15
ram:00075906  mov r15,r14
ram:00075908  sar 0x8,r14
ram:0007590a  andi 0xff,r14,r13
ram:0007590e  mov r13,r12
ram:00075910  zxb r12
ram:00075912  st.b r12,0x0[r11]
ram:00075916  ld.w 0x30[r27],r11
ram:0007591a  cmp 0x4,r11
ram:0007591c  be 0x00075946
ram:0007591e  ld.w 0x30[r27],r10
ram:00075922  cmp 0x5,r10
ram:00075924  be 0x00075946
ram:00075926  ld.w 0x30[r27],r17
ram:0007592a  cmp 0x7,r17
ram:0007592c  be 0x00075946
ram:0007592e  ld.w 0x30[r27],r16
ram:00075932  cmp r0,r16
ram:00075934  be 0x00075946
ram:00075936  ld.w 0x30[r27],r15
ram:0007593a  cmp 0x1,r15
ram:0007593c  be 0x00075946
ram:0007593e  ld.w 0x30[r27],r14
ram:00075942  cmp 0x8,r14
ram:00075944  bne 0x00075958
ram:00075946  LAB_ram_00075946: addi 0x2,r28,r13
ram:0007594a  st.b r0,0x0[r13]
ram:0007594e  addi 0x3,r28,r12
ram:00075952  st.b r0,0x0[r12]
ram:00075956  br 0x00075992
ram:00075958  LAB_ram_00075958: ld.h 0x72[r27],r11
ram:0007595c  mov r11,r17
ram:0007595e  shl 0x8,r17
ram:00075960  mov r17,r10
ram:00075962  addi 0x5000,r10,r16
ram:00075966  mov r16,r15
ram:00075968  zxh r15
ram:0007596a  addi 0x2,r28,r14
ram:0007596e  mov r15,r13
ram:00075970  andi 0xff,r13,r12
ram:00075974  mov r12,r11
ram:00075976  zxb r11
ram:00075978  st.b r11,0x0[r14]
ram:0007597c  addi 0x3,r28,r10
ram:00075980  mov r15,r17
ram:00075982  mov r17,r16
ram:00075984  sar 0x8,r16
ram:00075986  andi 0xff,r16,r15
ram:0007598a  mov r15,r14
ram:0007598c  zxb r14
ram:0007598e  st.b r14,0x0[r10]
ram:00075992  LAB_ram_00075992: movea 0x9c,r27,r6
ram:00075996  jarl 0x0007a3e2,lp
ram:0007599a  addi 0x4,r28,r13
ram:0007599e  mov r10,r12
ram:000759a0  addi 0x28,r12,r11
ram:000759a4  mov r11,r10
ram:000759a6  zxb r10
ram:000759a8  st.b r10,0x0[r13]
ram:000759ac  br 0x00075a28
ram:000759ae  LAB_ram_000759ae: addi 0x6,r28,r17
ram:000759b2  ld.bu 0x0[r17],r29
ram:000759b6  andi 0xfe,r29,r29
ram:000759ba  zxb r29
ram:000759bc  andi 0xfd,r29,r29
ram:000759c0  zxb r29
ram:000759c2  ld.bu 0x68[r27],r16
ram:000759c6  cmp r0,r16
ram:000759c8  be 0x000759ce
ram:000759ca  ori 0x1,r29,r29
ram:000759ce  LAB_ram_000759ce: ld.bu 0x69[r27],r15
ram:000759d2  cmp r0,r15
ram:000759d4  be 0x000759da
ram:000759d6  ori 0x2,r29,r29
ram:000759da  LAB_ram_000759da: andi 0xfb,r29,r29
ram:000759de  zxb r29
ram:000759e0  movea 0x9c,r27,r6
ram:000759e4  jarl 0x0007a414,lp
ram:000759e8  ld.bu 0x75[r27],r14
ram:000759ec  cmp r0,r14
ram:000759ee  bne 0x000759fa
ram:000759f0  mov r10,r13
ram:000759f2  cmp r0,r13
ram:000759f4  be 0x000759fa
ram:000759f6  ori 0x4,r29,r29
ram:000759fa  LAB_ram_000759fa: andi 0xdf,r29,r29
ram:000759fe  zxb r29
ram:00075a00  mov r10,r12
ram:00075a02  cmp r0,r12
ram:00075a04  be 0x00075a0a
ram:00075a06  ori 0x20,r29,r29
ram:00075a0a  LAB_ram_00075a0a: andi 0x7f,r29,r29
ram:00075a0e  zxb r29
ram:00075a10  movea 0x90,r27,r6
ram:00075a14  jarl 0x0007a2e8,lp
ram:00075a18  cmp r0,r10
ram:00075a1a  be 0x00075a20
ram:00075a1c  ori 0x80,r29,r29
ram:00075a20  LAB_ram_00075a20: addi 0x6,r28,r11
ram:00075a24  st.b r29,0x0[r11]
ram:00075a28  LAB_ram_00075a28: mov 0xf,r6
ram:00075a2a  movea 0x20,r0,r7
ram:00075a2e  jarl 0x0002e1d6,lp
ram:00075a32  mov 0xcfddc,r6
ram:00075a38  jarl 0x0002e21e,lp
ram:00075a3c  ld.w 0xc[sp],lp
ram:00075a40  ld.w 0x0[sp],r29
ram:00075a44  ld.w 0x4[sp],r28
ram:00075a48  ld.w 0x8[sp],r27
ram:00075a4c  addi 0x10,sp,sp
ram:00075a50  jmp [lp]
*/
