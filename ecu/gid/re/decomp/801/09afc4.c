// FUN_ram_0009afc4 @ ram:0009afc4  (270 bytes)

void FUN_ram_0009afc4(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 == -1) && (param_3 == 1)) && (iVar1 = FUN_ram_00091972(param_1,0), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x78) == '\0') {
      *(undefined1 *)(param_1 + 0x78) = 1;
      FUN_ram_0009afa4(param_1,1);
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 0;
      FUN_ram_0009afa4(param_1,0);
    }
  }
  else if (((param_2 == -1) && (param_3 == 0)) && (iVar1 = FUN_ram_00091972(param_1,0), iVar1 != 0))
  {
    iVar1 = FUN_ram_00039a4c();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0008eb7e(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        FUN_ram_0009b3dc(param_1);
      }
      else {
        FUN_ram_0009ae78(param_1,param_1 + 0x80);
      }
    }
    else if (*(int *)(param_1 + 0x7c) == param_1 + 0x62e8) {
      FUN_ram_0009b3dc(param_1);
    }
    else {
      iVar1 = FUN_ram_0008eb7e(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        FUN_ram_0009ae78(param_1,param_1 + 0x62e8);
      }
      else {
        FUN_ram_0009ae78(param_1,param_1 + 0x80);
      }
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = FUN_ram_00039a4c();
    if (iVar1 == 0) {
      FUN_ram_0009b3dc(param_1);
    }
    else {
      cs_post_message(0xfb,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009afc4  add -0x10,sp
ram:0009afc6  st.w lp,0xc[sp]
ram:0009afca  st.w r27,0x8[sp]
ram:0009afce  st.w r28,0x4[sp]
ram:0009afd2  st.w r29,0x0[sp]
ram:0009afd6  mov r6,r29
ram:0009afd8  mov r7,r28
ram:0009afda  zxb r28
ram:0009afdc  mov r8,r27
ram:0009afde  mov r28,r17
ram:0009afe0  addi -0xff,r17,r0
ram:0009afe4  bne 0x0009b01c
ram:0009afe6  cmp 0x1,r27
ram:0009afe8  bne 0x0009b01c
ram:0009afea  mov r29,r6
ram:0009afec  mov 0x0,r7
ram:0009afee  jarl 0x00091972,lp
ram:0009aff2  cmp r0,r10
ram:0009aff4  be 0x0009b01c
ram:0009aff6  ld.bu 0x78[r29],r16
ram:0009affa  cmp r0,r16
ram:0009affc  be 0x0009b00c
ram:0009affe  st.b r0,0x78[r29]
ram:0009b002  mov r29,r6
ram:0009b004  mov 0x0,r7
ram:0009b006  jarl 0x0009afa4,lp
ram:0009b00a  br 0x0009b0bc
ram:0009b00c  LAB_ram_0009b00c: mov 0x1,r15
ram:0009b00e  st.b r15,0x78[r29]
ram:0009b012  mov r29,r6
ram:0009b014  mov 0x1,r7
ram:0009b016  jarl 0x0009afa4,lp
ram:0009b01a  br 0x0009b0bc
ram:0009b01c  LAB_ram_0009b01c: mov r28,r14
ram:0009b01e  addi -0xff,r14,r0
ram:0009b022  bne 0x0009b094
ram:0009b024  cmp r0,r27
ram:0009b026  bne 0x0009b094
ram:0009b028  mov r29,r6
ram:0009b02a  mov 0x0,r7
ram:0009b02c  jarl 0x00091972,lp
ram:0009b030  cmp r0,r10
ram:0009b032  be 0x0009b094
ram:0009b034  jarl 0x00039a4c,lp
ram:0009b038  cmp r0,r10
ram:0009b03a  be 0x0009b074
ram:0009b03c  movea 0x62e8,r29,r13
ram:0009b040  ld.w 0x7c[r29],r12
ram:0009b044  cmp r13,r12
ram:0009b046  bne 0x0009b050
ram:0009b048  mov r29,r6
ram:0009b04a  jarl 0x0009b3dc,lp
ram:0009b04e  br 0x0009b0bc
ram:0009b050  LAB_ram_0009b050: ld.w 0x88[r29],r6
ram:0009b054  jarl 0x0008eb7e,lp
ram:0009b058  cmp r0,r10
ram:0009b05a  bnh 0x0009b068
ram:0009b05c  mov r29,r6
ram:0009b05e  movea 0x80,r29,r7
ram:0009b062  jarl 0x0009ae78,lp
ram:0009b066  br 0x0009b0bc
ram:0009b068  LAB_ram_0009b068: mov r29,r6
ram:0009b06a  movea 0x62e8,r29,r7
ram:0009b06e  jarl 0x0009ae78,lp
ram:0009b072  br 0x0009b0bc
ram:0009b074  LAB_ram_0009b074: ld.w 0x88[r29],r6
ram:0009b078  jarl 0x0008eb7e,lp
ram:0009b07c  cmp r0,r10
ram:0009b07e  bnh 0x0009b08c
ram:0009b080  mov r29,r6
ram:0009b082  movea 0x80,r29,r7
ram:0009b086  jarl 0x0009ae78,lp
ram:0009b08a  br 0x0009b0bc
ram:0009b08c  LAB_ram_0009b08c: mov r29,r6
ram:0009b08e  jarl 0x0009b3dc,lp
ram:0009b092  br 0x0009b0bc
ram:0009b094  LAB_ram_0009b094: mov r28,r11
ram:0009b096  addi -0xe0,r11,r0
ram:0009b09a  bne 0x0009b0bc
ram:0009b09c  cmp r0,r27
ram:0009b09e  bne 0x0009b0bc
ram:0009b0a0  jarl 0x00039a4c,lp
ram:0009b0a4  cmp r0,r10
ram:0009b0a6  be 0x0009b0b6
ram:0009b0a8  movea 0xfb,r0,r6
ram:0009b0ac  mov 0x0,r7
ram:0009b0ae  mov 0x0,r8
ram:0009b0b0  jarl 0x0003a250,lp
ram:0009b0b4  br 0x0009b0bc
ram:0009b0b6  LAB_ram_0009b0b6: mov r29,r6
ram:0009b0b8  jarl 0x0009b3dc,lp
ram:0009b0bc  LAB_ram_0009b0bc: ld.w 0xc[sp],lp
ram:0009b0c0  ld.w 0x0[sp],r29
ram:0009b0c4  ld.w 0x4[sp],r28
ram:0009b0c8  ld.w 0x8[sp],r27
ram:0009b0cc  addi 0x10,sp,sp
ram:0009b0d0  jmp [lp]
*/
