// AddPayloadProfile - recovered from the symbol table of lib64-linux/commander
#pragma once

class AddPayloadProfile {
public:
    AddPayloadProfile();
    void check_dns_data();  // signature approximated
    void check_doh_data();  // signature approximated
    void check_http_data();  // signature approximated
    void check_smb_data();  // signature approximated
    void check_tcp_data();  // signature approximated
    void metaObject();  // signature approximated
    void on_comboBox_execmethod_currentTextChanged();  // signature approximated
    void on_comboBox_keystrategy_currentTextChanged();  // signature approximated
    void on_comboBox_mutate_data_method_currentTextChanged();  // signature approximated
    void on_comboBox_payload_type_currentIndexChanged();  // signature approximated
    void on_pushButton_addheaders_clicked();  // signature approximated
    void on_pushButton_malleable_clicked();  // signature approximated
    void on_pushButton_malleable_response_clicked();  // signature approximated
    void on_pushButton_save_clicked();  // signature approximated
    void qt_metacall();  // signature approximated
    void qt_metacast();  // signature approximated
    void qt_static_metacall();  // signature approximated
    ~AddPayloadProfile();
};
