// FUN_ram_0003113a @ ram:0003113a  (266 bytes)

bool FUN_ram_0003113a(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SW version info: ver\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4e8c);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SW version information");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,&DAT_ram_000c4e88);
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    shell_print("SW information: \r\n");
    uVar2 = FUN_ram_0002ee6a();
    FUN_ram_000bd96e(uVar2,"\tSW freeze date:\t\t%s\n","25.04.2007");
    shell_print(uVar2);
    FUN_ram_000bd96e(uVar2,"\tSW version nbr:\t\t0x%x\n",0x42);
    shell_print(uVar2);
    FUN_ram_000bd96e(uVar2,"\tSW content nbr:\t\t%s\n","8.0.1/-----");
    shell_print(uVar2);
    FUN_ram_000bd96e(uVar2,"\tSW compatibility nbr:\t%s\n","4.2/6.0/-.-");
    shell_print(uVar2);
    FUN_ram_000bd96e(uVar2,"\tSW ver. label:\t\t%s\n","8.0.1_DS-2.0.3_w736.3    ");
    shell_print(uVar2);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0003113a  add -0x8,sp
ram:0003113c  st.w lp,0x4[sp]
ram:00031140  st.w r29,0x0[sp]
ram:00031144  mov r7,r12
ram:00031146  mov 0x0,r11
ram:00031148  mov r6,r10
ram:0003114a  cmp 0x3,r10
ram:0003114c  bnc 0x00031158
ram:0003114e  cmp r0,r10
ram:00031150  be 0x0003119a
ram:00031152  cmp 0x2,r10
ram:00031154  be 0x0003118a
ram:00031156  br 0x00031230
ram:00031158  LAB_ram_00031158: cmp 0x4,r10
ram:0003115a  bc 0x00031164
ram:0003115c  be 0x00031174
ram:0003115e  cmp 0x5,r10
ram:00031160  be 0x000311a8
ram:00031162  br 0x00031230
ram:00031164  LAB_ram_00031164: mov r12,r6
ram:00031166  mov 0xc4f0c,r7
ram:0003116c  jarl 0x000be4b2,lp
ram:00031170  mov 0x1,r11
ram:00031172  br 0x00031230
ram:00031174  LAB_ram_00031174: mov r12,r6
ram:00031176  mov 0xc4e88,r7
ram:0003117c  jarl 0x000be4c6,lp
ram:00031180  mov r10,r11
ram:00031182  cmp r0,r11
ram:00031184  setfe r11
ram:00031188  br 0x00031230
ram:0003118a  LAB_ram_0003118a: mov r12,r6
ram:0003118c  mov 0xc4e8c,r7
ram:00031192  jarl 0x000be4b2,lp
ram:00031196  mov 0x1,r11
ram:00031198  br 0x00031230
ram:0003119a  LAB_ram_0003119a: mov 0xc4f24,r6
ram:000311a0  jarl 0x0002efe2,lp
ram:000311a4  mov 0x1,r11
ram:000311a6  br 0x00031230
ram:000311a8  LAB_ram_000311a8: mov 0xc4f3c,r6
ram:000311ae  jarl 0x0002efe2,lp
ram:000311b2  jarl 0x0002ee6a,lp
ram:000311b6  mov r10,r29
ram:000311b8  mov r29,r6
ram:000311ba  mov 0xc4ec0,r7
ram:000311c0  mov 0xc4f50,r8
ram:000311c6  jarl 0x000bd96e,lp
ram:000311ca  mov r29,r6
ram:000311cc  jarl 0x0002efe2,lp
ram:000311d0  mov r29,r6
ram:000311d2  mov 0xc4e90,r7
ram:000311d8  movea 0x42,r0,r8
ram:000311dc  jarl 0x000bd96e,lp
ram:000311e0  mov r29,r6
ram:000311e2  jarl 0x0002efe2,lp
ram:000311e6  mov r29,r6
ram:000311e8  mov 0xc4ed8,r7
ram:000311ee  mov 0xc4ea8,r8
ram:000311f4  jarl 0x000bd96e,lp
ram:000311f8  mov r29,r6
ram:000311fa  jarl 0x0002efe2,lp
ram:000311fe  mov r29,r6
ram:00031200  mov 0xc4f5c,r7
ram:00031206  mov 0xc4eb4,r8
ram:0003120c  jarl 0x000bd96e,lp
ram:00031210  mov r29,r6
ram:00031212  jarl 0x0002efe2,lp
ram:00031216  mov r29,r6
ram:00031218  mov 0xc4f78,r7
ram:0003121e  mov 0xc4ef0,r8
ram:00031224  jarl 0x000bd96e,lp
ram:00031228  mov r29,r6
ram:0003122a  jarl 0x0002efe2,lp
ram:0003122e  mov 0x1,r11
ram:00031230  LAB_ram_00031230: mov r11,r17
ram:00031232  mov r17,r11
ram:00031234  zxb r11
ram:00031236  mov r11,r10
ram:00031238  ld.w 0x4[sp],lp
ram:0003123c  ld.w 0x0[sp],r29
ram:00031240  add 0x8,sp
ram:00031242  jmp [lp]
*/
