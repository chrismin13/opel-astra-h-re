// FUN_ram_00040fea @ ram:00040fea  (116 bytes)

undefined4 FUN_ram_00040fea(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_ram_01000266 == '\0') {
    DAT_ram_01000266 = '\x01';
    DAT_ram_0104634f = -1;
    cs_post_message(0xec,param_2,6);
    uVar1 = 0x78;
  }
  else if (DAT_ram_0104634f == -1) {
    uVar1 = 0x78;
  }
  else {
    DAT_ram_01000266 = '\0';
    FUN_ram_000abd0e(param_2,&DAT_ram_0104634f,6);
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040fea  add -0x4,sp
ram:00040fec  st.w lp,0x0[sp]
ram:00040ff0  mov r7,r10
ram:00040ff2  movhi 0x100,r0,r17
ram:00040ff6  ld.bu 0x266[r17],r17
ram:00040ffa  cmp r0,r17
ram:00040ffc  bne 0x00041026
ram:00040ffe  mov 0x1,r19
ram:00041000  movhi 0x100,r0,r1
ram:00041004  st.b r19,0x266[r1]
ram:00041008  movea 0xff,r0,r16
ram:0004100c  movhi 0x104,r0,r1
ram:00041010  st.b r16,0x634f[r1]
ram:00041014  mov r10,r7
ram:00041016  movea 0xec,r0,r6
ram:0004101a  mov 0x6,r8
ram:0004101c  jarl 0x0003a4e6,lp
ram:00041020  movea 0x78,r0,r11
ram:00041024  br 0x00041054
ram:00041026  LAB_ram_00041026: movhi 0x104,r0,r15
ram:0004102a  ld.bu 0x634f[r15],r15
ram:0004102e  addi -0xff,r15,r0
ram:00041032  bne 0x0004103a
ram:00041034  movea 0x78,r0,r11
ram:00041038  br 0x00041054
ram:0004103a  LAB_ram_0004103a: mov 0x0,r19
ram:0004103c  movhi 0x100,r0,r1
ram:00041040  st.b r19,0x266[r1]
ram:00041044  mov r10,r6
ram:00041046  mov 0x104634f,r7
ram:0004104c  mov 0x6,r8
ram:0004104e  jarl 0x000abd0e,lp
ram:00041052  mov 0x0,r11
ram:00041054  LAB_ram_00041054: mov r11,r10
ram:00041056  ld.w 0x0[sp],lp
ram:0004105a  add 0x4,sp
ram:0004105c  jmp [lp]
*/
